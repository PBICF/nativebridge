#pragma once

// ---------------------------------------------------------------------------
// nativebridge::menu
// Native menu bar module built from a declarative MenuItem tree.
//
// JS usage (via nb.menu.set):
//   nb.menu.set([
//     { label: "File", submenu: [
//         { label: "Open" },
//         { label: "-"    },   // separator
//         { label: "Exit" }
//     ]},
//     { label: "Help", submenu: [
//         { label: "About" }
//     ]}
//   ]);
// ---------------------------------------------------------------------------

#include <functional>
#include <string>
#include <vector>

#if defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#endif

namespace nativebridge::menu
{

    // -----------------------------------------------------------------------
    // MenuItem
    // Represents one node in the menu tree.
    //   - label "-"          → rendered as a separator
    //   - submenu non-empty  → rendered as a popup (parent) menu
    //   - action set         → rendered as a clickable command item
    // -----------------------------------------------------------------------
    struct MenuItem
    {
        std::string            label;    // Display text, or "-" for a separator
        std::function<void()>  action;   // Callback invoked when item is clicked
        std::vector<MenuItem>  submenu;  // Child items (makes this a popup menu)
    };

    // -----------------------------------------------------------------------
    // Menu
    // Builds and manages the native menu bar attached to the webview window.
    // -----------------------------------------------------------------------
    class Menu
    {
    public:
        Menu()  = default;
        ~Menu() = default;

        // Replaces the current menu with a new item tree.
        // If the menu is already attached to a window it will rebuild immediately.
        void set(std::vector<MenuItem> items);

        // Attaches the built menu bar to `hwnd` and redraws it.
        // Call once after the webview window handle is available.
        void attach(void *hwnd);

        // Dispatches a command by its generated numeric ID.
        // Call from your WM_COMMAND handler to invoke the matching action.
        void dispatch(int command_id);

    private:
#if defined(_WIN32)
        // Recursively builds a Win32 HMENU from a MenuItem subtree.
        HMENU build(const std::vector<MenuItem> &items);

        HWND  hwnd_  = nullptr;  // Owning window handle
        HMENU hmenu_ = nullptr;  // Root menu bar handle
#endif

        std::vector<MenuItem>              items_;    // Current item tree
        std::vector<std::function<void()>> actions_;  // Flat ID → action map
        int                                next_id_ = 1; // Next command ID to assign
    };

} // namespace nativebridge::menu
