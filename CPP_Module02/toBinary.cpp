#include <iostream>
#include <cstring>

std::string getBinary(float num)
{
    std::string binary ;
    int realNum = num;
    float fraction = num - realNum;
    int j = 31;
    while (j > 0 && ((realNum >> j) & 1) == 0)
        j--;
    for (int i = j; i >= 0; i--)
        binary += ((realNum >> i) & 1) + 48;
    if (fraction)
        binary += '.';
    for (int i = 0; (i <= 24 && fraction != 0); i++)
    {
        fraction *= 2;
        if (fraction >= 1)
        {
            binary += '1';
            fraction -= 1;
        }
        else
            binary += '0';
    }
    return binary;
}

int main(int ac, char *av[])
{
    std::cout << tob(atof(av[1])) << std::endl;
}