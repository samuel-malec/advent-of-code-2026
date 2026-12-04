#include "../include/aoc.hpp"

using namespace aoc;

namespace {
    int part1( std::string_view input );
    int part2( std::string_view input );

}  // namespace

int main(int argc, char** argv) {
    if ( argc != 2 )
        throw std::runtime_error{ "expected one argument\n" };
    const std::string input = read_file( argv[ 1 ] );
    std::cout << "Part 1 " << part1( input ) << '\n';
    std::cout << "Part 2 " << part2( input ) << '\n';
}
