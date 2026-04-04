#include "AsciiConverter.h"
#include <cctype>

std::string AsciiConverter::convertToAscii(const std::vector<unsigned char>& data) {
    std::string asciiStr;
    for (unsigned char byte : data) {
        if (std::isprint(byte)) {
            asciiStr += static_cast<char>(byte);
        } else {
            asciiStr += '.';
        }
    }
    return asciiStr;
}