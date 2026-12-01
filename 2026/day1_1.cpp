#include "input.h"

#include <iostream>
#include <string>

int main()
{
    try
    {
        const auto lines = aoc::read_lines("day1.txt");
        int arr[1000];
        for (int i = 0; i < 1000; i++)
        {
            arr[i] = 0;
        }
        for (int i = 0; i < lines.size(); i++)
        {
            int value = std::stoi(lines[i]);

            if (value >= 0 && value < 1000)
            {
                arr[value]++;
            }
        }
        int a = 0;
        int A = 0;
        for (int i = 0; i < 1000; ++i)
        {
            if (arr[i] > a)
            {
                a = arr[i];
                A = i;
            }
        }
        int b = 0, B = 0;
        for (int i = 0; i < 1000; ++i)
        {
            if (arr[i] > b && i != A)
            {
                b = arr[i];
                B = i;
            }
        }
        int c = 0, C = 0;
        for (int i = 0; i < 1000; ++i)
        {
            if (arr[i] > c && i != A && i != B)
            {
                c = arr[i];
                C = i;
            }
        }
        std::cout << A * B * C << '\n';
    }
    catch (const std::exception &error)
    {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
