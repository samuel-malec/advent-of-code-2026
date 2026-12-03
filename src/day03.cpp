#include "../include/aoc.hpp"

using namespace aoc;

namespace {

int part1( std::string_view content )
{
    int result = 0;
    std::vector< std::string_view > lines = split( content, '\n' );
    int rows = lines.size();
    int cols = lines[ 0 ].size();
    for ( int row = 0; row < rows; ++row )
    {
        for ( int col = 0; col < cols; ++col )
        {
            for ( int size = 1; size < std::min( cols - col, rows - row ); ++size )
            {
                char left_up = lines[ row ][ col ];
                char right_up = lines[ row ][ col + size ];
                char left_down = lines[ row + size ][ col ];
                char right_down = lines[ row + size ][ col + size ];
                if ( left_up == '#' && right_up == '#' && left_down == '#' && right_down == '#' )
                    ++result;
            }
        }
    }

    return result;
}

int part2( std::string_view content )
{
    int result = 0;
    std::vector< std::string_view > lines = split( content, '\n' );
    int rows = lines.size();
    int cols = lines[ 0 ].size();
    for ( int row = 0; row < rows; ++row )
    {
        for ( int col = 0; col < cols; ++col )
        {
            for ( int size = 1; size < std::min( cols - col, rows - row ); ++size )
            {
                for ( int offset = 0; offset < size; ++ offset )
                {
                    char left_up = lines[ row ][ col + offset ];
                    char right_up = lines[ row + offset ][ col + size ];
                    char left_down = lines[ row + size - offset ][ col ];
                    char right_down = lines[ row + size ][ col + size - offset ];
                    if ( left_up == '#' && right_up == '#' && left_down == '#' && right_down == '#' )
                        ++result;
                }
            }
        }
    }

    return result;
}

}  // namespace

int main(int argc, char** argv) {
    if ( argc != 2 )
        throw std::runtime_error{ "expected one argument\n" };
    const std::string input = read_file( argv[ 1 ] );
    std::cout << "Part 1 " << part1( input ) << '\n';
    std::cout << "Part 2 " << part2( input ) << '\n';
}
