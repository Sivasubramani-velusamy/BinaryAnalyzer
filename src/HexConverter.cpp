#include "HexConverter.h"
#include <iomanip>
#include <sstream>

std::vector<std::string> HexConverter::convertToHex(const std::vector<unsigned char>& data) {
    std::vector<std::string> hexValues;
    for (unsigned char byte : data) {
        std::stringstream ss;
        ss << std::setw(2) << std::setfill('0') << std::hex << static_cast<int>(byte);
        hexValues.push_back(ss.str());
    }
    return hexValues;
}