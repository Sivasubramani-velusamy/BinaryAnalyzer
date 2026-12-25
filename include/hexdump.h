#pragma once
#include <istream>
#include <ostream>

// Writes offset, hex bytes and printable ASCII, 16 bytes per line.
void hexDump(std::istream& in, std::ostream& out);
