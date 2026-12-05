#pragma once

#include <algorithm>
#include <array>
#include <bitset>
#include <cassert>
#include <charconv>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <filesystem>
#include <format>
#include <fstream>
#include <functional>
#include <iostream>
#include <map>
#include <numeric>
#include <optional>
#include <print>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stdexcept>
#include <string>
#include <string_view>
#include <tuple>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

namespace aoc 
{
    std::string read_file( std::string filename )
    {
        std::ifstream file( filename );
        if ( !file.is_open() )
            throw std::runtime_error{ "cound not open file\n" };
        
        std::stringstream buffer;
        buffer << file.rdbuf();
        return buffer.str();
    }

    int64_t to_int( std::string_view sv )
    {
        int64_t value;
        auto [ ptr, ec ] = std::from_chars( sv.data(), sv.data() + sv.size(), value );

        if ( ec == std::errc() && ptr == sv.data() + sv.size() )
            return value;
        
        throw std::runtime_error{ "invalid number" };
    }

    std::vector< std::string_view > split( std::string_view content, char delim )
    {
        std::vector< std::string_view > res{};
        std::size_t curr = 0;
        while ( curr != std::string_view::npos )
        {
            curr = content.find_first_of( delim );
            res.push_back( content.substr( 0, curr ) );
            content = content.substr( curr + 1, content.size() );
        }
        return res;
    }

    std::string join( const std::vector< std::string_view > strings, std::string joiner )
    {
        std::ostringstream os;
        for ( auto sub : strings )
        {
            os << std::string{ sub };
            os << joiner;
        }
        return os.str();
    }
};
