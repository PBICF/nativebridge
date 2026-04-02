// ---------------------------------------------------------------------------
// ipc.cpp — IPC Channel implementation
// ---------------------------------------------------------------------------

#include "ipc/ipc.h"

namespace nativebridge::ipc
{

    // Store the handler, transferring ownership via move to avoid a copy.
    void Channel::set_handler(MessageHandler handler)
    {
        handler_ = std::move(handler);
    }

    // Forward `message` to the registered handler if one exists.
    void Channel::post(const std::string &message) const
    {
        if (handler_)
            handler_(message);
    }

} // namespace nativebridge::ipc
