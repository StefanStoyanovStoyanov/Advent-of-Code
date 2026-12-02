#include "input.h"

#include <iostream>

int main()
{
    try
    {
        auto text = aoc::read_text("day2.txt");
        int count = 5;
        std::string order = "roygbv";
        int r = 0, o = 0, y = 0, g = 0, b = 0, v = 0;
        for (int i = 0; i < text.size(); i++)
        {
            if (text[i] == 'r')
                r++;
            if (text[i] == 'o')
                o++;
            if (text[i] == 'y')
                y++;
            if (text[i] == 'g')
                g++;
            if (text[i] == 'b')
                b++;
            if (text[i] == 'v')
                v++;
        }
        text = "";
        for (int i = 0; i < r; i++)
        {
            text.push_back('r');
        }
        for (int i = 0; i < v; i++)
        {
            text.push_back('v');
        }
        for (int i = 0; i < b; i++)
        {
            text.push_back('b');
        }
        for (int i = 0; i < g; i++)
        {
            text.push_back('g');
        }
        for (int i = 0; i < y; i++)
        {
            text.push_back('y');
        }
        for (int i = 0; i < o; i++)
        {
            text.push_back('o');
        }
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
