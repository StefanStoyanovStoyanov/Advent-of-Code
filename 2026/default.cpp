#include "input.h"

#include <iostream>

int main()
{
    try
    {
        const auto lines = aoc::read_lines("day1.txt");
        const auto text = aoc::read_text("day1.txt");
    }
    catch (const std::exception &error)
    {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
