#include "FileReader.h"
#include <fstream>
#include <iostream>

std::vector<unsigned char> FileReader::readFile(const std::string& filename) {
    std::ifstream file(filename, std::ios::binary);
    if (!file) {
        std::cerr << "Error: Cannot open file " << filename << std::endl;
        return {};
    }

    std::vector<unsigned char> data;
    char byte;
    while (file.get(byte)) {
        data.push_back(static_cast<unsigned char>(byte));
    }

    file.close();
    return data;
}