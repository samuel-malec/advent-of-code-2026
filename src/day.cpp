#include "../include/aoc.hpp"

using namespace aoc;

namespace {

int64_t part1(std::string_view input) {
    auto ls = lines(input);
    (void)ls;
    return 0;
}

int64_t part2(std::string_view input) {
    (void)input;
    return 0;
}

}  // namespace

int main(int argc, char** argv) {
    const std::string input = read_input(argc, argv);
    run("Part 1", [&] { return part1(input); });
    run("Part 2", [&] { return part2(input); });
}
