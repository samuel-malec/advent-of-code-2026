#include "../include/aoc.hpp"

using namespace aoc;

namespace {

constexpr std::string_view COLORS = "roygbv";

char get_letter( std::size_t idx )
{
    return COLORS[ idx % COLORS.size() ];
}

std::size_t get_idx( char c )
{
    if ( c == 'r' )
        return 0;
    if ( c == 'o' )
        return 1;
    if ( c == 'y' )
        return 2;
    if ( c == 'g' )
        return 3;
    if ( c == 'b' )
        return 4;
    return 5;
}

int64_t part1( std::string_view content )
{
    int64_t pos = 0;

    for ( char c : content )
    {
        if ( COLORS.find( c ) == std::string_view::npos )
            continue;

        do {
            ++pos;
        } while ( get_letter( pos ) != c );
    }

    return pos;
}

std::size_t part2( std::string_view content )
{
    std::map< char, int > freqs;
    for ( char c : content )
        ++freqs[ c ];

    char curr = 'r';
    std::size_t res = 0;
    for ( std::size_t i = 0; i < content.size(); ++ i )
    {
        for ( int distance = 6; distance > 0; --distance )
        {
            char candidate = get_letter( get_idx( curr ) + distance );
            if ( freqs[ candidate ] == 0 )
                continue;

            res += distance;
            --freqs[ candidate ];
            curr = candidate;
            break;
        }
    }
    return res;
}

}  // namespace

int main(int argc, char** argv) {
    if ( argc != 2 )
        throw std::runtime_error{ "expected one argument\n" };
    const std::string input = read_file( argv[ 1 ] );
    std::cout << "Part 1 " << part1( input ) << '\n';
    std::cout << "Part 2 " << part2( input ) << '\n';
}
