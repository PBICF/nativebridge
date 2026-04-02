#pragma once

// ---------------------------------------------------------------------------
// nativebridge::process
// Process management functions.
// ---------------------------------------------------------------------------

#include <string>

namespace nativebridge::process
{
    class Process
    {
    public:
        // Starts a new process with the given command.
        void exec(const std::string &command);
    };

} // namespace nativebridge::process