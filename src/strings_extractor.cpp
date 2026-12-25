#include "strings_extractor.h"

#include <iomanip>
#include <string>

void extractStrings(std::istream& in, std::ostream& out, std::size_t minLength) {
    std::string current;
    std::size_t offset = 0;
    std::size_t start = 0;

    auto flush = [&]() {
        if (current.size() >= minLength) {
            out << std::hex << std::setfill('0') << std::setw(8) << start
                << std::dec << "  " << current << '\n';
        }
        current.clear();
    };

    char ch;
    while (in.get(ch)) {
        const unsigned char c = static_cast<unsigned char>(ch);
        if (c >= 32 && c <= 126) {
            if (current.empty()) start = offset;
            current += ch;
        } else {
            flush();
        }
        ++offset;
    }
    flush();  // a run that ends at end of file
}
