#include "ByteReader.hpp"
#include "Elf64.hpp"
#include <cstdint>
#include <exception>
#include <iostream>
#include <iterator>
#include <ostream>

int main(int argc, char* argv[]) {
	if(argc<2){
		std::cout<<"Not enough arguments. Usage: ./elfsentry {path}\n";
		return 1;
	}
	if(argc>2){
		std::cout<<"Too many arguments. Usage: ./elfsentry {path}\n";
		return 1;
	}

	try {
		// ByteReader reader("/bin/ls");
		ByteReader reader(argv[1]);
		
		std::cout << "size: " << reader.size() << '\n';

		std::cout << "Elf magic:" << std::hex;
		for (std::size_t i = 0; i < 4; ++i) {
			std::cout << ' ' << +reader.read<std::uint8_t>(elf64::kMagicOffset + i);
		}
		std::cout << "\nType: " << reader.read<std::uint16_t>(elf64::kTypeOffset);
		std::cout << "\nMachine: " << reader.read<std::uint16_t>(elf64::kMachineOffset);
		std::cout << "\nEntry point: 0x" << reader.read<std::uint64_t>(elf64::kEntryOffset);
		std::cout << std::dec << '\n';

		// test bad offset
		std::cout<<"\nBad read: "<<reader.read<std::uint32_t>(reader.size()+10);
	} catch (const std::exception& e) {
		std::cerr << "error: " << e.what() << '\n';
		// return 1;
	}
}