// ---------------------------------------------------------------------------
// menu.cpp — Native menu bar implementation
// ---------------------------------------------------------------------------

#include "menu.h"

namespace nativebridge::menu
{

    // Stores the new item tree and triggers a rebuild if already attached.
    void Menu::set(std::vector<MenuItem> items)
    {
        // TODO: store items and call attach() if hwnd_ is already set
    }

    // Creates the native menu bar from the current item tree and attaches it
    // to the window. Destroys any previously attached menu first.
    void Menu::attach(void *hwnd)
    {
        // TODO: cast hwnd, reset state, call build(), SetMenu, DrawMenuBar
    }

    // Looks up the action registered for `command_id` and invokes it.
    // command_id is 1-based to match Win32 WM_COMMAND wParam values.
    void Menu::dispatch(int command_id)
    {
        // TODO: index into actions_ and call the matching callback
    }

#if defined(_WIN32)

    // Recursively walks `items` and appends each entry to a new HMENU.
    // Returns the populated HMENU ready to be attached or used as a popup.
    HMENU Menu::build(const std::vector<MenuItem> &items)
    {
        // TODO: CreateMenu, iterate items, AppendMenuW for separators /
        //       popups / command items, return hmenu
        return nullptr;
    }

#endif

} // namespace nativebridge::menu
