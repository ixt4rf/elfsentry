<p align="center">
  <img src="assets/banner.png" alt="elfsentry" width="600">
</p>

A C++20 console tool for analyzing Linux ELF executables and process memory.
A learning project, in an early stage.

## Status

Works now:

- Bounds-checked byte reader: typed reads, sub-range views and null-terminated strings
- Printing its ELF magic, type, machine and entry point (no ELF validation yet)

Planned:

- ELF64 parser
- Static security checks
- Process and memory inspection

## Build and run

Requires Linux, CMake 3.20+ and a C++20 compiler (developed with GCC 15.2).

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
./build/elfsentry /bin/ls
```

Debug builds enable AddressSanitizer and UndefinedBehaviorSanitizer.

## Scope

For inspecting your own binaries and processes, or ordinary system programs. Read-only.

## License

All rights reserved.
