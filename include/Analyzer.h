#ifndef ANALYZER_H
#define ANALYZER_H

#include <vector>
#include <string>

class Analyzer {
public:
    std::vector<std::string> extractStrings(const std::vector<unsigned char>& data);
};

#endif // ANALYZER_H