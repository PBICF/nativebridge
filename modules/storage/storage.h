#pragma once

// ---------------------------------------------------------------------------
// nativebridge::storage
// Compile-time and runtime storage queries.
// ---------------------------------------------------------------------------

#include <string>

namespace nativebridge::storage
{

    class Stroage
    {
    public:
        // Gets the value associated with the given key from storage.
        // Returns an empty string if the key does not exist.
        std::string get(const std::string &key);

        // Sets the value associated with the given key in storage.
        void set(const std::string &key, const std::string &value);
    };

} // namespace nativebridge::storage