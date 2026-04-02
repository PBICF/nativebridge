// ---------------------------------------------------------------------------
// app.cpp — Application implementation
// ---------------------------------------------------------------------------

#include "app/app.h"

#include <filesystem>
#include <fstream>
#include <iostream>
#include <sstream>

#include "webview/webview.h"

namespace nativebridge::app
{

    // -----------------------------------------------------------------------
    // JS bridge init script
    // Injected into every page before any user script runs.
    // Exposes a frozen `window.nb` API so the UI can call native functions
    // without knowing the internal __nb_* binding names.
    // -----------------------------------------------------------------------
    namespace
    {
#ifndef NATIVEBRIDGE_SOURCE_DIR
#define NATIVEBRIDGE_SOURCE_DIR "."
#endif

        std::string json_escape(const std::string &value)
        {
            std::string escaped;
            escaped.reserve(value.size() + 8);

            for (const char ch : value)
            {
                switch (ch)
                {
                case '\\':
                    escaped += "\\\\";
                    break;
                case '"':
                    escaped += "\\\"";
                    break;
                case '\n':
                    escaped += "\\n";
                    break;
                case '\r':
                    escaped += "\\r";
                    break;
                case '\t':
                    escaped += "\\t";
                    break;
                default:
                    escaped += ch;
                    break;
                }
            }

            return escaped;
        }

        const char *platform_name()
        {
#if defined(_WIN32)
            return "Windows";
#elif defined(__APPLE__)
            return "macOS";
#elif defined(__linux__)
            return "Linux";
#else
            return "Unknown";
#endif
        }

        constexpr char kBridgeInitScript[] = R"js(
            (() => {
                "use strict";

                const api = Object.freeze({
                    // Send a JSON payload to the native IPC channel.
                    invoke(payload) {
                        return window.__nb_invoke(payload);
                    },
                    // Returns { name } metadata about the native application.
                    info() {
                        return window.__nb_info();
                    },
                });

                // Expose as a non-writable, non-configurable global.
                Object.defineProperty(window, "nb", {
                    value:        api,
                    configurable: false,
                    enumerable:   false,
                    writable:     false,
                });
            })();
        )js";

    } // anonymous namespace

    // -----------------------------------------------------------------------
    // Constructor
    // Sets up a default IPC handler that logs every incoming message.
    // Replace this handler via ipc_channel().set_handler() for real logic.
    // -----------------------------------------------------------------------
    Application::Application() : name_("nativebridge")
    {
        channel_.set_handler([](const std::string &message)
        {
            std::cout << "[nb] " << message << '\n';
        });
    }

    // -----------------------------------------------------------------------
    // run
    // Creates the webview window, registers native bindings, then enters the
    // event loop. Blocks until the window is closed.
    // -----------------------------------------------------------------------
    int Application::run()
    {
        try
        {
            webview::webview window(true, nullptr);
            const std::filesystem::path ui_path =
                std::filesystem::path(NATIVEBRIDGE_SOURCE_DIR) / "ui" / "dist" / "index.html";

            window.set_title("NativeBridge");
            window.set_size(1000, 700, WEBVIEW_HINT_NONE);

            // Inject the JS bridge before any page script executes
            window.init(kBridgeInitScript);

            // Binding: window.__nb_invoke(jsonString) → IPC channel
            window.bind("__nb_invoke", [this](const std::string &req) -> std::string
            {
                channel_.post(req);
                return R"({"ok":true})";
            });

            // Binding: window.__nb_info() → { "name": "<app name>" }
            window.bind("__nb_info", [this, ui_path](const std::string & /*req*/) -> std::string
            {
                return std::string("{") +
                       "\"name\":\"" + json_escape(name_) + "\"," +
                       "\"platform\":\"" + json_escape(platform_name()) + "\"," +
                       "\"uiPath\":\"" + json_escape(ui_path.string()) + "\"," +
                       "\"uiExists\":" + std::string(std::filesystem::exists(ui_path) ? "true" : "false") +
                       "}";
            });

            std::ifstream input(ui_path, std::ios::in | std::ios::binary);
            if (!input)
            {
                std::cerr << "[nb] Could not open UI bundle at " << ui_path << '\n';
                window.set_html("<!doctype html><html><body><h1>NativeBridge</h1><p>Missing ui/dist/index.html</p></body></html>");
            }
            else
            {
                std::ostringstream html;
                html << input.rdbuf();
                window.set_html(html.str());
            }

            window.run();
            return 0;
        }
        catch (const std::exception &ex)
        {
            std::cerr << "[nb] Fatal: " << ex.what() << '\n';
            return 1;
        }
    }

    // -----------------------------------------------------------------------
    // Accessors
    // -----------------------------------------------------------------------
    ipc::Channel &Application::ipc_channel()
    {
        return channel_;
    }

    const std::string &Application::name() const
    {
        return name_;
    }

} // namespace nativebridge::app
