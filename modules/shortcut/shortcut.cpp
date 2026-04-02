// ---------------------------------------------------------------------------
// shortcut.cpp — Shortcut module implementation
// ---------------------------------------------------------------------------

#include "shortcut.h"

namespace nativebridge::shortcut
{

    bool Shortcut::isRegistered(const std::string &shortcut)
    {
        // Platform-specific implementation to check if the shortcut is registered.
        // This is a stub and should be implemented for each supported platform.
        return false;
    }

    bool Shortcut::registerShortcut(const std::string &shortcut, std::function<void()> callback)
    {
        // Platform-specific implementation to register the shortcut.
        // This is a stub and should be implemented for each supported platform.
        return false;
    }

} // namespace nativebridge::shortcut