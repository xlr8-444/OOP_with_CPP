#include <iostream>
#include <cstring>
#include <cmath>

// value = (-1)^Signe × (1 + Mantissa) × 2^(Exponent - 127)

int main(int ac, char **av)
{
    std::string binary = av[1];
    float result = 0;
    for(int i = 0; binary[i]; i++)
    {
        if (binary[i] == '1')
            result += std::pow(2, - (i + 1));
    }
    std::cout << result << std::endl;
}
