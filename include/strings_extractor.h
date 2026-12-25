#pragma once
#include <cstddef>
#include <istream>
#include <ostream>

// Writes every run of at least minLength printable ASCII characters,
// prefixed by the offset where the run starts.
void extractStrings(std::istream& in, std::ostream& out, std::size_t minLength);
