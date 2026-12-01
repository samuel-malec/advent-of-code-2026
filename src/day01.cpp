#include "../include/aoc.hpp"

using namespace aoc;

namespace {

std::tuple< int64_t, int64_t, int64_t > part1( std::string_view input )
{
    const auto& lines = split( input, '\n' );
    std::map< int64_t, int64_t > frequencies;
    for ( auto line : lines )
    {
        int64_t value = to_int( line );
        if ( frequencies.contains( value ) )
            frequencies[ value ]++;
        else
            frequencies[ value ] = 0;
    }

    std::vector< std::pair< int64_t, int64_t > > sorted;
    for ( const auto& [ value, freq ] : frequencies )
        sorted.push_back( { freq, value } );

    std::sort( sorted.begin(), sorted.end() );
    std::size_t last = sorted.size() - 1;

    return std::tuple{ sorted[ last ].second, sorted[ last - 1 ].second, sorted[ last - 2 ].second };
}

std::tuple< int64_t, int64_t, int64_t > part2( std::string_view input )
{
    const auto& lines = split( input, '\n' );
    std::map< int64_t, int64_t > frequencies;
    for ( auto line : lines )
    {
        int64_t value = to_int( line );
        if ( frequencies.contains( value ) )
            frequencies[ value ]++;
        else
            frequencies[ value ] = 0;
    }

    std::vector< std::pair< int64_t, int64_t > > sorted;
    for ( const auto& [ value, freq ] : frequencies )
        sorted.push_back( { freq, value } );

    std::sort( sorted.begin(), sorted.end() );
    return std::tuple{ sorted[ 0 ].second, sorted[ 1 ].second, sorted[ 2 ].second };
}

}  // namespace

int main(int argc, char** argv) {
    if ( argc != 2 )
        throw std::runtime_error{ "expected one argument\n" };
    const std::string input = read_file( argv[ 1 ] );

    std::cout << "Part 1\n";
    const auto& [ x, y, z ] = part1( input );
    std::cout << x * y * z << '\n';

    std::cout << "Part 2\n";
    const auto& [ a, b, c ] = part2( input );
    std::cout << a * b * c << '\n';
}
