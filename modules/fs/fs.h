#pragma once

// ---------------------------------------------------------------------------
// nativebridge::fs
// Thin filesystem abstraction used by the native bridge layer.
// All paths are UTF-8 encoded strings.
// ---------------------------------------------------------------------------

#include <string>

namespace nativebridge::fs
{
    class FileSystem
    {
    public:
        // Reads the entire file at `path` into a null-terminated heap buffer.
        // Returns nullptr if the file cannot be opened.
        // Caller is responsible for delete[]'ing the returned pointer.
        char *readFile(const std::string &path);

        // Writes `data` (null-terminated) to `path`, creating or truncating the file.
        // Returns true on success.
        bool writeFile(const std::string &path, const char *data);

        // Returns true if `path` exists on the filesystem (file or directory).
        bool exists(const std::string &path);

        // Removes the file at `path`.
        // Returns true if the file was deleted, false if it did not exist or failed.
        bool deleteFile(const std::string &path);

        // Creates `path` and any missing parent directories (like mkdir -p).
        // Returns true if the directory exists after the call.
        bool madir(const std::string &path);
    };

} // namespace nativebridge::fs
