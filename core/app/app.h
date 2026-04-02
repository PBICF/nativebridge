#pragma once

// ---------------------------------------------------------------------------
// nativebridge::app
// Top-level application object. Creates the native webview window, injects
// the JS bridge, and owns the IPC channel that connects JS to native code.
// ---------------------------------------------------------------------------

#include <string>

#include "ipc/ipc.h"

namespace nativebridge::app
{

    class Application
    {
    public:
        // Constructs the application and wires up the default IPC log handler.
        Application();

        // Opens the webview window and blocks until the user closes it.
        // Returns 0 on clean exit, 1 on error.
        int run();

        // Provides access to the IPC channel so modules can register handlers.
        ipc::Channel &ipc_channel();

        // Returns the application name (used in the window title and logs).
        const std::string &name() const;

    private:
        std::string  name_;
        ipc::Channel channel_;
    };

} // namespace nativebridge::app
