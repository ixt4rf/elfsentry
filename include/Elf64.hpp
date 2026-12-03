#include <cstddef>

namespace elf64 {
// e_ident: the first 16 bytes
constexpr std::size_t kMagicOffset = 0;        // 4 x uint8_t
constexpr std::size_t kClassOffset = 4;        // uint8_t
constexpr std::size_t kDataOffset = 5;         // uint8_t
constexpr std::size_t kIdentVersionOffset = 6; // uint8_t
constexpr std::size_t kOsAbiOffset = 7;        // uint8_t
constexpr std::size_t kAbiVersionOffset = 8;   // uint8_t
// bytes 9-15 are padding

// rest of the header
constexpr std::size_t kTypeOffset = 16;      // uint16_t
constexpr std::size_t kMachineOffset = 18;   // uint16_t
constexpr std::size_t kVersionOffset = 20;   // uint32_t
constexpr std::size_t kEntryOffset = 24;     // uint64_t
constexpr std::size_t kPhOffOffset = 32;     // uint64_t
constexpr std::size_t kShOffOffset = 40;     // uint64_t
constexpr std::size_t kFlagsOffset = 48;     // uint32_t
constexpr std::size_t kEhSizeOffset = 52;    // uint16_t
constexpr std::size_t kPhEntSizeOffset = 54; // uint16_t
constexpr std::size_t kPhNumOffset = 56;     // uint16_t
constexpr std::size_t kShEntSizeOffset = 58; // uint16_t
constexpr std::size_t kShNumOffset = 60;     // uint16_t
constexpr std::size_t kShStrNdxOffset = 62;  // uint16_t

constexpr std::size_t kHeaderSize = 64;
} // namespace elf64