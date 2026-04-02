#pragma once

// ---------------------------------------------------------------------------
// nativebridge::dialog
// Dialog management functions.
// ---------------------------------------------------------------------------

#include <string>

namespace nativebridge::dialog
{
    class Dialog
    {
    public:
        // Shows a message box with the given title and message.
        void showMessageBox(const std::string &title, const std::string &message);

        // Shows an open file dialog and returns the selected file path.
        std::string showOpenFileDialog();

        // Saves a file with the given content and suggested file name.
        void saveFile(const std::string &content, const std::string &suggestedFileName);
    };

} // namespace nativebridge::dialog