// ---------------------------------------------------------------------------
// system.cpp — Host environment queries
// ---------------------------------------------------------------------------

#include "system.h"

#include <cstdlib>

namespace nativebridge::system
{

    // -----------------------------------------------------------------------
    // platform
    // Resolved entirely at compile time via preprocessor macros.
    // -----------------------------------------------------------------------
    std::string platform()
    {
#if defined(_WIN32)
        return "Windows";
#elif defined(__APPLE__)
        return "macOS";
#elif defined(__linux__)
        return "Linux";
#else
        return "Unknown";
#endif
    }

    // -----------------------------------------------------------------------
    // architecture
    // Resolved entirely at compile time via preprocessor macros.
    // -----------------------------------------------------------------------
    std::string architecture()
    {
#if defined(_M_X64) || defined(__amd64__)
        return "x86_64";
#elif defined(_M_IX86) || defined(__i386__)
        return "x86";
#elif defined(__aarch64__)
        return "arm64";
#elif defined(__arm__)
        return "arm";
#else
        return "Unknown";
#endif
    }

    // -----------------------------------------------------------------------
    // getEnvironmentVariable
    // Uses _dupenv_s on Windows (avoids the deprecation warning for getenv)
    // and std::getenv on POSIX platforms.
    // -----------------------------------------------------------------------
    std::string getEnvironmentVariable(const std::string &name)
    {
#if defined(_WIN32)
        char  *buffer = nullptr;
        size_t size   = 0;

        if (_dupenv_s(&buffer, &size, name.c_str()) == 0 && buffer != nullptr)
        {
            std::string value(buffer);
            free(buffer);
            return value;
        }
        return "";
#else
        const char *value = std::getenv(name.c_str());
        return value ? std::string(value) : "";
#endif
    }

} // namespace nativebridge::system
