#ifndef ASCIICONVERTER_H
#define ASCIICONVERTER_H

#include <string>
#include <vector>

class AsciiConverter {
public:
    std::string convertToAscii(const std::vector<unsigned char>& data);
};

#endif // ASCIICONVERTER_H