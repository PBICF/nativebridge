#pragma once

// ---------------------------------------------------------------------------
// nativebridge::ipc
// Lightweight single-channel message bus between the webview JS layer
// and the native C++ application logic.
// ---------------------------------------------------------------------------

#include <functional>
#include <string>

namespace nativebridge::ipc
{

    // A Channel holds one registered handler and delivers messages to it.
    // Typical usage: JS calls window.__nb_invoke(json) → Channel::post(json)
    // → handler processes the JSON payload.
    class Channel
    {
    public:
        // Callback signature: receives the raw JSON string from the JS side.
        using MessageHandler = std::function<void(const std::string &)>;

        // Registers the handler that will be called on every post().
        // Replaces any previously registered handler.
        void set_handler(MessageHandler handler);

        // Delivers `message` to the registered handler.
        // No-op if no handler has been set.
        void post(const std::string &message) const;

    private:
        MessageHandler handler_;
    };

} // namespace nativebridge::ipc
