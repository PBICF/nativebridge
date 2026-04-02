#pragma once

// ---------------------------------------------------------------------------
// nativebridge::clipboard
// Compile-time and runtime clipboard queries.
// ---------------------------------------------------------------------------

#include <string>

namespace nativebridge::clipboard
{
    class Clipboard
    {

    public:
        // Sets the clipboard text.
        // Returns true on success.
        bool setText(const std::string &text);

        // Gets the clipboard text.
        // Returns the text on success, or an empty string on failure.
        std::string getText();
    };

} // namespace nativebridge::clipboard