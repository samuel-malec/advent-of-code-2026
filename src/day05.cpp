#include "../include/aoc.hpp"

using namespace aoc;

namespace {
    int mul9( int val ) { return val * 9; }
    
    int replace( int val, int old, int upd )
    {
        if ( val == 0 && old == 0 )
            return upd;

        int res = 0;
        int base = 1;
        while ( val > 0 )
        {
            int digit = val % 10;
            if ( digit == old )
                digit = upd;

            res += digit * base;
            base *= 10;
            val /= 10;
        }
        return res;
    }

    int div3( int val ) { return val / 3; }
    
    int mul5( int val ) { return val * 5; }
    
    int append5( int val ) { return val * 10 + 5; }

    int oct( int val )
    {
        int result = 0;
        int base = 1;
        while ( val > 0 )
        {
            result += base * ( val % 8 );
            val /= 8;
            base *= 10;
        }
        return result;
    }
    
    int append9( int val ) { return val * 10 + 9; }

    int bksp( int val ) { return val / 10; }

    int part1( std::string_view content )
    {
        ( void ) content;
        
        std::set< int > possible{};
        possible.insert( 0 );
        for ( int i = 0; i < 3; ++i )
        {
            std::set< int > next{};
            for ( int val : possible )
            {
                // TODO: create a vector of functions - but this could be provided by the argument parser
                next.insert( val );
                next.insert( mul9( val ) );
                next.insert( replace( val, 0, 3 ) );
                next.insert( div3( val ) );
                next.insert( mul5( val ) );
                next.insert( append5( val ) );
                next.insert( oct( val ) );
                next.insert( replace( val, 1, 9 ) );
                next.insert( append9( val ) );
                next.insert( bksp( val ) );
            }
            
            if ( next.size() == possible.size() )
                break;

            possible = std::move( next );
        }


        int sum = 0;
        for ( int val : possible )
        {
            std::cout << val << '\n';
            sum += val;
        }

        return sum;
    }

    int guard( int val, int new_val )
    {
        return new_val > 9999 ? val : new_val;
    }

    int part2( std::string_view content )
    {
        ( void ) content;
        
        std::set< int > possible{};
        possible.insert( 0 );
        while ( true )
        {
            std::set< int > next{};
            for ( int val : possible )
            {
                next.insert( guard( val, val ) );
                next.insert( guard( val, mul9( val ) ) );
                next.insert( guard( val, replace( val, 0, 3 ) ) );
                next.insert( guard( val, div3( val ) ) );
                next.insert( guard( val, mul5( val ) ) );
                next.insert( guard( val, append5( val ) ) );
                next.insert( guard( val, oct( val ) ) );
                next.insert( guard( val, replace( val, 1, 9 ) ) );
                next.insert( guard( val, append9( val ) ) );
                next.insert( guard( val, bksp( val ) ) );
            }
            std::cout << possible.size() << " " << next.size() << '\n';
            
            if ( next.size() == possible.size() )
                break;

            possible = std::move( next );
        }

        int sum = 0;
        for ( int val : possible )
        {
            std::cout << val << '\n';
            sum += val;
        }

        return sum;
    }   

}  // namespace

int main(int argc, char** argv) {
    if ( argc != 2 )
        throw std::runtime_error{ "expected one argument\n" };

    // TODO: I should parse the functions from the file... instead.
    const std::string input = read_file( argv[ 1 ] );

    // std::cout << "Part1 " << part1( input) << '\n';
    std::cout << "Part2 " << part2( input ) << '\n';
}
