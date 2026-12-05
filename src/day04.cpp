#include "../include/aoc.hpp"

using namespace aoc;

namespace {

    bool valid( std::string_view line, int pattern )
    {
        std::vector< std::optional< char > > choices{};
        for ( int i = 0; i < pattern; ++i )
            choices.push_back( std::nullopt );

        for ( int i = 0; i < line.size(); ++i )
        {
            if ( line[ i ] == '?' )
                continue;

            int pattern_idx = i % pattern;
            auto opt = choices.at( pattern_idx );
            if ( opt && *opt != line.at( i ) )
                return false;
            
            choices[ pattern_idx ] = line[ i ];
        }
        
        return true;
    }

    int cost( std::string_view line )
    {
        for ( int i = 1; i <= line.size(); ++i )
        {
            if ( valid( line, i ) )
                return i;
        }

        assert( false && "should not reach here" );
    }

    int part1( std::string_view input )
    {
        const auto& lines = split( input, '\n' );
        int res = 0;
        for ( auto line : lines )
            res += cost( line );
        return res;
    }

    int part2( std::string_view input )
    {
        const auto& lines = split( input, '\n' );
        return cost( join( lines, "" ) );
    }

}  // namespace

int main(int argc, char** argv) {
    if ( argc != 2 )
        throw std::runtime_error{ "expected one argument\n" };
    const std::string input = read_file( argv[ 1 ] );
    std::cout << "Part 1 " << part1( input ) << '\n';
    std::cout << "Part 2 " << part2( input ) << '\n';
}
