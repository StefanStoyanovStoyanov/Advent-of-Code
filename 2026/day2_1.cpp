#include "input.h"

#include <iostream>

int main()
{
    try
    {
        auto text = aoc::read_text("day2.txt");
        int count = -1;
        std::string order = "roygbv";
        while (text != "")
        {
            if (order == "")
                order = "roygbv";
            if (order[0] == text[0])
                text = text.substr(1);
            count++;
            order = order.substr(1);
        }
        std::cout << count << '\n';
    }
    catch (const std::exception &error)
    {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
