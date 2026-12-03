#include "ByteReader.hpp"
#include <exception>
#include <iostream>

int main() {
	try {
		ByteReader reader("/bin/ls");
		std::cout << "size: " << reader.size() << '\n';
	} catch (const std::exception& e) {
		std::cerr << "error: " << e.what() << '\n';
		// return 1;
	}

	try {
		ByteReader reader("/tmp");
		std::cout << "size: " << reader.size() << '\n';
	} catch (const std::exception& e) {
		std::cerr << "error: " << e.what() << '\n';
		// return 1;
	}

	try {
		ByteReader reader("/idk");
		std::cout << "size: " << reader.size() << '\n';
	} catch (const std::exception& e) {
		std::cerr << "error: " << e.what() << '\n';
		return 1;
	}
}