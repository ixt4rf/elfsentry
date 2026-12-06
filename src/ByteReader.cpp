#include "ByteReader.hpp"
#include <filesystem>
#include <fstream>
#include <stdexcept>
#include <string>

std::size_t ByteReader::size() const { return data_.size(); }

// constructor
ByteReader::ByteReader(const std::filesystem::path& path) {

	if (!std::filesystem::is_regular_file(path)) {
		throw std::runtime_error("not a regular file: " + path.string());
	}

	std::ifstream file(path, std::ios::binary);
	if (!file)
		throw std::runtime_error("cannot open file: " + path.string());

	// seek to end
	file.seekg(0, file.end);
	std::streamoff len = file.tellg();
	if (len < 0)
		throw std::runtime_error("invalid size for file: " + path.string());
	// resize data_ to actual size
	data_.resize(len);

	// seek back to start
	file.seekg(0, file.beg);
	// create pointer to vector
	char* vec_p = reinterpret_cast<char*>(data_.data());
	// read file into vector
	file.read(vec_p, len);
	// if bad read
	if (!file)
		throw std::runtime_error("invalid read for file: " + path.string());
}

std::span<const std::byte> ByteReader::span(std::size_t offset, std::size_t length) const {
	if (offset > data_.size() || length > data_.size() - offset) {
		throw OutOfBounds("invalid offset (" + std::to_string(offset) + ") or length (" +
		                  std::to_string(length) + ")" +
		                  ", file size: " + std::to_string(data_.size()));
	}
	
	return std::span<const std::byte>(data_.data()+offset, length);
}
