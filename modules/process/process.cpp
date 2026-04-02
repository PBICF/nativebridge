// ---------------------------------------------------------------------------
// process.cpp — Process module implementation
// ---------------------------------------------------------------------------

#include "process.h"

namespace nativebridge::process
{
    void Process::exec(const std::string &command)
    {
        // Implementation of process execution logic goes here.
        // This is a placeholder implementation and should be replaced with actual code to start a new process.
        // For example, you could use system() or fork/exec on Unix-like systems, or CreateProcess on Windows.
    }

} // namespace nativebridge::process