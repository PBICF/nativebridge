#pragma once

// ---------------------------------------------------------------------------
// nativebridge::shortcut
// Compile-time and runtime shortcut queries.
// ---------------------------------------------------------------------------

#include <functional>
#include <string>

namespace nativebridge::shortcut
{
    class Shortcut
    {
    public:
        // Checks if a shortcut is registered.
        // The shortcut string should be in the format "Ctrl+Shift+S".
        // Returns true if the shortcut is registered, false otherwise.
        bool isRegistered(const std::string &shortcut);

        // Registers a global shortcut with the given key combination and callback.
        // The shortcut string should be in the format "Ctrl+Shift+S".
        bool registerShortcut(const std::string &shortcut, std::function<void()> callback);
    };

} // namespace nativebridge::shortcut