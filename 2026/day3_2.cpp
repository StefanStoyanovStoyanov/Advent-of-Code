#include "input.h"

#include <iostream>

bool check(int i, int j, int m, int n, const auto &trees)
{
    if (i == m && j == n)
        return false;
    if (i > m || j >= n)
        return false;
    if (trees[i][j] == '.' || trees[m][n] == '.')
        return false;
    int dx = n - j, dy = m - i;
    if (i + dx >= trees.size())
        return false;
    if (j - dy < 0)
        return false;
    if (m + dx >= trees.size())
        return false;
    if (n - dy < 0)
        return false;
    if (trees[i + dx][j - dy] == '.' || trees[m + dx][n - dy] == '.')
        return false;
    return true;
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
                for (int m = 0; m < trees.size(); m++)
                {
                    for (int n = 0; n < trees[i].size(); n++)
                    {
                        if (check(i, j, m, n, trees))
                            count++;
                    }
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
