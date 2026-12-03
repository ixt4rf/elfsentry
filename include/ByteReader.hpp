#pragma once

#include <concepts>
#include <cstddef>
#include <exception>
#include <filesystem>
#include <stdexcept>
#include <vector>


class OutOfBounds : public std::runtime_error{
    using std::runtime_error::runtime_error;
};

class ByteReader {
public:
    explicit ByteReader(const std::filesystem::path& path);

    std::size_t size() const;

private:
    std::vector<std::byte> data_;
};