#include "hexdump.h"
#include "strings_extractor.h"

#include <fstream>
#include <iostream>
#include <string>

namespace {

void printUsage(const char* program) {
    std::cerr << "Usage: " << program << " <file> [options]\n"
              << "  --hex        hex dump only\n"
              << "  --strings    strings only\n"
              << "  --min <n>    minimum string length (default 4)\n";
}

bool parseLength(const std::string& text, std::size_t& value) {
    if (text.empty() || text.size() > 6 ||
        text.find_first_not_of("0123456789") != std::string::npos) {
        return false;
    }
    value = std::stoul(text);
    return value > 0;
}

}  // namespace

int main(int argc, char* argv[]) {
    std::string path;
    bool showHex = true;
    bool showStrings = true;
    std::size_t minLength = 4;

    for (int i = 1; i < argc; ++i) {
        const std::string arg = argv[i];
        if (arg == "--hex") {
            showStrings = false;
        } else if (arg == "--strings") {
            showHex = false;
        } else if (arg == "--min" && i + 1 < argc && parseLength(argv[i + 1], minLength)) {
            ++i;
        } else if (path.empty() && arg.rfind("--", 0) != 0) {
            path = arg;
        } else {
            printUsage(argv[0]);
            return 1;
        }
    }

    if (path.empty() || (!showHex && !showStrings)) {
        printUsage(argv[0]);
        return 1;
    }

    std::ifstream file(path, std::ios::binary);
    if (!file) {
        std::cerr << "Error: cannot open " << path << '\n';
        return 1;
    }

    if (showHex) {
        std::cout << "== Hex dump ==\n";
        hexDump(file, std::cout);
    }
    if (showStrings) {
        file.clear();
        file.seekg(0);
        std::cout << "== Strings ==\n";
        extractStrings(file, std::cout, minLength);
    }
    return 0;
}
