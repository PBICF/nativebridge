// ---------------------------------------------------------------------------
// tray.cpp — System Tray module implementation
// ---------------------------------------------------------------------------

#include "tray.h"

#include <iostream>

namespace nativebridge::tray
{
    void Tray::create(const std::string &iconPath)
    {
        icon_ = iconPath;
        // Here you would add code to create the actual system tray icon in the application.
        // This is a placeholder implementation.
        std::cout << "Tray created with icon: " << iconPath << std::endl;
    }

    void Tray::onClick(ClickCallback cb)
    {
        callback_ = cb;
        // Here you would add code to set up the actual click handling for the tray icon.
        // This is a placeholder implementation.
        std::cout << "Tray click callback set." << std::endl;
    }

} // namespace nativebridge::tray