#include "../include/aoc.hpp"

using namespace aoc;

namespace {


std::vector< int64_t > get_nums( std::string_view input )
{
    std::vector< int64_t > nums;
    for ( const auto& line :  split( input, '\n' ) )
    {
        int64_t value = to_int( line );
        nums.push_back( value );
    }
    return nums;
}

std::map< int64_t, int64_t > count_freqs( const std::vector< int64_t >& nums )
{
    std::map< int64_t, int64_t > frequencies{};
    for ( auto num : nums )
        ++frequencies[ num ];

    return frequencies;
}

std::vector< std::pair< int64_t, int64_t > > sorted_freqs( const std::map< int64_t, int64_t >& freqs )
{
    std::vector< std::pair< int64_t, int64_t > > sorted;
    for ( const auto& [ value, freq ] : freqs )
        sorted.push_back( { freq, value } );

    std::sort( sorted.begin(), sorted.end() );
    return sorted;
}

int64_t part1( const std::vector< std::pair< int64_t, int64_t > >& sorted_freqs )
{
    std::size_t size = sorted_freqs.size();
    return sorted_freqs[ size - 1 ].second * sorted_freqs[ size - 2 ].second * sorted_freqs[ size - 3 ].second;
}

int64_t part2( const std::vector< std::pair< int64_t, int64_t > >& sorted_freqs )
{
    return sorted_freqs[ 0 ].second * sorted_freqs[ 1 ].second * sorted_freqs[ 2 ].second;
}

}  // namespace

int main(int argc, char** argv) {
    if ( argc != 2 )
        throw std::runtime_error{ "expected one argument\n" };
    const std::string input = read_file( argv[ 1 ] );
    const auto& nums = get_nums( input );
    const auto& freqs = count_freqs( nums );
    const auto& sorted = sorted_freqs( freqs );

    std::cout << "Part 1 " << part1( sorted ) << '\n';
    std::cout << "Part 2 " << part2( sorted ) << '\n';
}
