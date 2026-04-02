#pragma once

// ---------------------------------------------------------------------------
// nativebridge::system
// Compile-time and runtime host environment queries.
// ---------------------------------------------------------------------------

#include <string>

namespace nativebridge::system
{
    class System
    {

    public:
        // Returns the OS name: "Windows", "macOS", "Linux", or "Unknown".
        std::string platform();

        // Returns the CPU architecture: "x86_64", "x86", "arm64", "arm", or "Unknown".
        std::string architecture();

        // Returns the value of the environment variable `name`, or "" if not set.
        std::string getEnvironmentVariable(const std::string &name);
    };

} // namespace nativebridge::system
