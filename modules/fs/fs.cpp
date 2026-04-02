// ---------------------------------------------------------------------------
// fs.cpp — Filesystem module implementation
// ---------------------------------------------------------------------------

#include "fs.h"

#include <filesystem>
#include <fstream>

namespace nativebridge::fs
{

    // -----------------------------------------------------------------------
    // readFile
    // Opens the file in binary mode and reads it into a heap-allocated buffer.
    // The buffer is null-terminated so it can be used directly as a C string.
    // Caller must delete[] the returned pointer when done.
    // -----------------------------------------------------------------------
    char *FileSystem::readFile(const std::string &path)
    {
        std::ifstream file(path, std::ios::binary);
        if (!file.is_open())
            return nullptr;

        // Read entire file content into a std::string via stream iterators
        std::string content(
            (std::istreambuf_iterator<char>(file)),
            std::istreambuf_iterator<char>());

        // Copy into a null-terminated heap buffer
        char *result = new char[content.size() + 1];
        std::copy(content.begin(), content.end(), result);
        result[content.size()] = '\0';

        return result;
    }

    // -----------------------------------------------------------------------
    // writeFile
    // Creates or truncates the file at `path` and writes `data` into it.
    // -----------------------------------------------------------------------
    bool FileSystem::writeFile(const std::string &path, const char *data)
    {
        std::ofstream file(path, std::ios::binary | std::ios::trunc);
        if (!file.is_open())
            return false;

        file << data;
        return file.good();
    }

    // -----------------------------------------------------------------------
    // exists — delegates to std::filesystem
    // -----------------------------------------------------------------------
    bool FileSystem::exists(const std::string &path)
    {
        return std::filesystem::exists(path);
    }

    // -----------------------------------------------------------------------
    // deleteFile — removes a single file; returns false if not found
    // -----------------------------------------------------------------------
    bool FileSystem::deleteFile(const std::string &path)
    {
        return std::filesystem::remove(path);
    }

    // -----------------------------------------------------------------------
    // madir — creates the full directory chain (like mkdir -p)
    // -----------------------------------------------------------------------
    bool FileSystem::madir(const std::string &path)
    {
        return std::filesystem::create_directories(path);
    }

} // namespace nativebridge::fs
