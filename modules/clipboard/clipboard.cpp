// ---------------------------------------------------------------------------
// clipboard.cpp — Clipboard module implementation
// ---------------------------------------------------------------------------

#include "clipboard.h"

namespace nativebridge::clipboard
{

    // -----------------------------------------------------------------------
    // setText
    // -----------------------------------------------------------------------
    bool Clipboard::setText(const std::string &text)
    {
        // Platform-specific implementation goes here.
        // For example, on Windows you might use OpenClipboard, EmptyClipboard, SetClipboardData, etc.
        // On macOS, you might use NSPasteboard.
        // On Linux, you might use X11 or Wayland clipboard APIs.

        // This is a stub implementation that always returns false.
        return false;
    }

    // -----------------------------------------------------------------------
    // getText
    // -----------------------------------------------------------------------
    std::string Clipboard::getText()
    {
        // Platform-specific implementation goes here.
        // For example, on Windows you might use OpenClipboard, GetClipboardData, etc.
        // On macOS, you might use NSPasteboard.
        // On Linux, you might use X11 or Wayland clipboard APIs.

        // This is a stub implementation that always returns an empty string.
        return "";
    }

} // namespace nativebridge::clipboard