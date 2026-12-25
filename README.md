# BinaryAnalyzer

A command-line hex viewer and string extractor for binary files (EXE, PDF, images), written in standard C++17 with no external dependencies.

## Features
- Hex dump with offsets and ASCII view
- Printable ASCII string extraction with offsets
- Configurable minimum string length
- Reads the file as a stream, so memory use does not grow with file size for the hex dump

## Build
```bash
g++ -std=c++17 main.cpp src/*.cpp -Iinclude -o analyzer.exe
```

## Usage
```bash
./analyzer.exe file.bin              # hex dump and strings
./analyzer.exe file.bin --hex        # hex dump only
./analyzer.exe file.bin --strings    # strings only
./analyzer.exe file.bin --min 8      # strings of 8 or more characters
```

## Project layout
```
main.cpp                 argument handling
src/hexdump.cpp          hex and ASCII output
src/strings_extractor.cpp  string extraction
include/                 headers
```
