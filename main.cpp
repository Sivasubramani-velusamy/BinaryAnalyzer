#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <iomanip>
#include <cctype>

#include "include/FileReader.h"
#include "include/HexConverter.h"
#include "include/AsciiConverter.h"
#include "include/Analyzer.h"

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cout << "Usage: " << argv[0] << " <filename>" << std::endl;
        return 1;
    }

    std::string filename = argv[1];

    FileReader reader;
    std::vector<unsigned char> data = reader.readFile(filename);

    if (data.empty()) {
        std::cout << "Error reading file: " << filename << std::endl;
        return 1;
    }

    HexConverter hexConv;
    std::vector<std::string> hexValues = hexConv.convertToHex(data);

    AsciiConverter asciiConv;
    std::string asciiStr = asciiConv.convertToAscii(data);

    // Display hex dump
    std::cout << "File: " << filename << std::endl;
    std::cout << "Size: " << data.size() << " bytes" << std::endl;
    std::cout << std::endl;
    std::cout << "Offset    Hex Values                         ASCII" << std::endl;
    std::cout << "--------------------------------------------------------" << std::endl;

    size_t offset = 0;
    size_t bytesPerLine = 16;
    for (size_t i = 0; i < data.size(); i += bytesPerLine) {
        // Offset
        std::cout << std::setw(8) << std::setfill('0') << std::hex << offset << std::dec << "  ";

        // Hex values
        for (size_t j = 0; j < bytesPerLine; ++j) {
            if (i + j < data.size()) {
                std::cout << hexValues[i + j] << " ";
            } else {
                std::cout << "   ";
            }
        }

        // ASCII
        std::cout << " " << asciiStr.substr(i, bytesPerLine) << std::endl;
        offset += bytesPerLine;
    }

    // Extract and display strings
    Analyzer analyzer;
    std::vector<std::string> strings = analyzer.extractStrings(data);
    std::cout << std::endl << "Extracted Strings:" << std::endl;
    for (const auto& str : strings) {
        std::cout << str << std::endl;
    }

    return 0;
}