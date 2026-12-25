#include "hexdump.h"

#include <array>
#include <iomanip>

void hexDump(std::istream& in, std::ostream& out) {
    std::array<char, 16> buffer{};
    std::size_t offset = 0;

    // The last read may be partial, so gcount() is checked as well.
    while (in.read(buffer.data(), buffer.size()) || in.gcount() > 0) {
        const std::size_t count = static_cast<std::size_t>(in.gcount());

        out << std::hex << std::setfill('0') << std::setw(8) << offset << "  ";
        for (std::size_t i = 0; i < buffer.size(); ++i) {
            if (i < count) {
                const unsigned int byte = static_cast<unsigned char>(buffer[i]);
                out << std::setw(2) << byte << ' ';
            } else {
                out << "   ";
            }
            if (i == 7) out << ' ';
        }

        out << " |";
        for (std::size_t i = 0; i < count; ++i) {
            const unsigned char c = static_cast<unsigned char>(buffer[i]);
            out << (c >= 32 && c <= 126 ? static_cast<char>(c) : '.');
        }
        out << "|\n";
        offset += count;
    }
    out << std::dec;
}
