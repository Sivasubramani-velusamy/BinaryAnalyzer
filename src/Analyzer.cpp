#include "Analyzer.h"
#include <cctype>

std::vector<std::string> Analyzer::extractStrings(const std::vector<unsigned char>& data) {
    std::vector<std::string> strings;
    std::string currentString;

    for (unsigned char byte : data) {
        if (std::isprint(byte) && byte != '\n' && byte != '\r' && byte != '\t') {
            currentString += static_cast<char>(byte);
        } else {
            if (currentString.length() >= 4) {
                strings.push_back(currentString);
            }
            currentString.clear();
        }
    }

    // Check the last string
    if (currentString.length() >= 4) {
        strings.push_back(currentString);
    }

    return strings;
}