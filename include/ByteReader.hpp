#pragma once

#include <cstddef>
#include <cstring>
#include <filesystem>
#include <stdexcept>
#include <string>
#include <type_traits>
#include <vector>
#include <span>

class OutOfBounds : public std::runtime_error {
	using std::runtime_error::runtime_error;
};

class ByteReader {
public:
	explicit ByteReader(const std::filesystem::path& path);

	std::size_t size() const;

	// read sizeof(type) bytes into a type variable
	template <typename T> T read(std::size_t offset) const {
		// check if read type is trivially copyable
		static_assert(std::is_trivially_copyable<T>::value);

		if (offset > data_.size() || sizeof(T) > (data_.size() - offset)) {
			throw OutOfBounds("out of bounds: tried reading " + std::to_string(sizeof(T)) +
			                  " bytes at offset " + std::to_string(offset) + ", file size " +
			                  std::to_string(data_.size()));
		}

		T ret{};
		std::memcpy(&ret, data_.data() + offset, sizeof(T));
		return ret;
	}

	std::span<const std::byte> span(std::size_t offset, std::size_t length) const;

	std::string readString(std::size_t offset) const;

private:
	std::vector<std::byte> data_;
};