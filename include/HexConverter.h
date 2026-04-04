#ifndef HEXCONVERTER_H
#define HEXCONVERTER_H

#include <vector>
#include <string>

class HexConverter {
public:
    std::vector<std::string> convertToHex(const std::vector<unsigned char>& data);
};

#endif // HEXCONVERTER_H