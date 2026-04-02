#pragma once

// ---------------------------------------------------------------------------
// nativebridge::tray
// System tray icon module.
// Manages the application's presence in the OS notification area (system tray).
//
// Usage:
//   tray::Tray tray;
//   tray.create("assets/icon.ico");
//   tray.onClick([]{ /* show window, open menu, etc. */ });
// ---------------------------------------------------------------------------

#include <functional>
#include <string>

namespace nativebridge::tray
{

    class Tray
    {
    public:
        // Callback signature invoked when the tray icon is clicked.
        using ClickCallback = std::function<void()>;

        // Creates and registers the tray icon using the image at `iconPath`.
        // Must be called before any other method.
        void create(const std::string &iconPath);

        // Registers a callback that fires when the user clicks the tray icon.
        // Replaces any previously registered callback.
        void onClick(ClickCallback cb);

    private:
        std::string   icon_;      // Path to the tray icon image
        ClickCallback callback_;  // User-supplied click handler
    };

} // namespace nativebridge::tray
