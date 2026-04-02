#pragma once

// ---------------------------------------------------------------------------
// nativebridge::notification
// Compile-time and runtime notification queries.
// ---------------------------------------------------------------------------

#include <string>

namespace nativebridge::notification
{
    class Notification
    {
    public:
        // Displays a notification with the given title and message.
        // Returns true on success.
        bool show(const std::string &title, const std::string &message);
    };

} // namespace nativebridge::notification