# Binary Analyzer - Reverse Engineering Tool

## Overview
Binary Analyzer is a lightweight C++ command-line tool designed to read any binary file and present its contents in a human-readable format. It displays a formatted hex dump with corresponding ASCII representation and extracts readable strings. Perfect for quick binary inspection without heavy tools.

## Why This Project? Need & Use Cases
In cybersecurity, reverse engineering, malware analysis, debugging, and software development, understanding raw binary data is essential:
- **Quick hex viewing**: No need for full IDEs like IDA Pro or Ghidra for simple tasks.
- **Educational**: Learn binary formats, file structures (PE, ELF, images).
- **Portable**: Single executable, no dependencies, cross-platform.
- **Forensics/Malware**: Extract strings, spot patterns in suspicious files.
- **Dev/Debug**: Inspect binaries, memory dumps, network captures.

Ideal for CTFs, interviews, resumes as C++ systems programming showcase.

## Features
- ✅ Binary file reading (any size/type)
- ✅ Formatted hex dump (16 bytes/line, offsets)
- ✅ ASCII preview (printable chars, '.' for non-printable)
- ✅ Automatic string extraction (min 4 chars, printable)
- ✅ File stats (size)
- ✅ CLI interface
- ✅ Standard C++ only (portable)

## Requirements
- C++11+ compiler: MSVC (Visual Studio), GCC/MinGW, Clang
- **No external libraries** - uses `<iostream>`, `<fstream>`, `<vector>`, `<iomanip>`, `<cctype>`
- Windows/Linux/macOS

## Building the Project
### Windows (MinGW/GCC or MSVC)
```cmd
g++ -std=c++11 main.cpp src/*.cpp -Iinclude -o main.exe
```
Or to match original:
```cmd
g++ -std=c++11 main.cpp src/*.cpp -Iinclude -o build/analyzer.exe
```

### Linux/macOS
```bash
g++ -std=c++11 main.cpp src/*.cpp -Iinclude -o analyzer
```

**Note**: Debug build adds `.pdb` (Windows). Use `-O2` for release.

## Usage
```cmd
main.exe <filename>
# or
build/analyzer.exe <filename>
```
Example:
```cmd
main.exe sample_files/test.txt
```

**Must provide filename argument**, else: `Usage: main.exe <filename>`

Supports any file: EXEs, images, PDFs, etc.



## Why an Executable (.exe)?

C++ is a **compiled language**:
- `main.cpp` + sources → **compile** → `main.exe` (machine code)
- `.exe` runs directly on CPU **without compiler** (fast, portable)
- No C++ "run .cpp directly" like Python/JS interpreters.

**Build once, distribute/run anywhere!**

## Sample Output

```
File: sample_files/test.txt
Size: 29 bytes

Offset    Hex Values                         ASCII
--------------------------------------------------------
00000000  48 65 6c 6c 6f 20 42 69 6e 61 72 79 20 41 6e 61  Hello Binary Ana
00000010  6c 79 7a 65 72 20 50 72 6f 6a 65 63 74           lyzer Project

Extracted Strings:
Hello Binary Analyzer Project
```

## Project Structure
```
BinaryAnalyzer/
├── main.cpp          # Entry point
├── src/              # Implementations
│   ├── FileReader.cpp
│   ├── HexConverter.cpp
│   ├── AsciiConverter.cpp
│   └── Analyzer.cpp
├── include/          # Headers
│   ├── FileReader.h
│   ├── HexConverter.h
│   ├── AsciiConverter.h
│   └── Analyzer.h
├── build/            # Executables (git ignore)
├── sample_files/     # Test data
├── README.md
└── TODO.md
```

## Troubleshooting
- **main.exe not found/not running**: Use `build/analyzer.exe` or rebuild with `-o main.exe`. VSCode tabs may cache missing files.
- **Linker errors**: Ensure `src/*.cpp -Iinclude`.
- **PowerShell issues**: Use `cmd /c .\main.exe file` or switch to CMD terminal.
- **No output**: Provide filename arg.
- Run `dir main.exe` to check existence.

## Future Enhancements
- File type detection (magic bytes)
- PE/ELF header parsing
- Entropy analysis
- Search patterns/bytes
- GUI (ImGui/Qt)
- Export hex/JSON

## License
MIT License - feel free to use/modify.

## Contributing
Fork, PR improvements!
