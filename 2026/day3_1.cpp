#include "input.h"

#include <iostream>

bool check(int i, int m, int j, const auto &trees)
{
    if (m == j)
        return false;
    int diff = m - j;
    if (trees[i][j] == '.' || trees[i][m] == '.')
        return false;
    if (i + diff >= trees.size())
        return false;
    if (trees[i + diff][j] == '#' && trees[i + diff][m] == '#')
        return true;
    return false;
}

int main()
{
    try
    {
        const auto trees = aoc::read_lines("day3.txt");
        int count = 0;
        for (int i = 0; i < trees.size(); i++)
        {
            for (int j = 0; j < trees[i].size(); j++)
            {
                for (int m = j; m < trees[i].size(); m++)
                {
                    if (check(i, m, j, trees))
                        count++;
                }
            }
        }
        std::cout << count;
    }
    catch (const std::exception &error)
    {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
