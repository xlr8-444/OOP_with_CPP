#include <cstdlib>
#include <cstring>
#include <iostream>

int main(int ac, char **av)
{
    float num = atof(av[1]);
    int a = 0;
    memcpy(&a, &num, 4);
    for (int i = 31 ; i >= 0; i--)
    {
        std::cout << ((a >> i) & 1);
        if (i == 31 || i == 23)
            std::cout << " ";
    }

    // special case for float
    // unsigned x; float f;
    // x = 0B01111111100000000000000000000000;
    // f = 0;
    // std::memcpy(&f, &x , 4);
    // std::cout << f << std::endl;
    // x = 0B11111111100000000000000000000000;
    // f = 0;
    // std::memcpy(&f, &x , 4);
    // std::cout << f << std::endl;
    // x = 0B01111111100000000000000001100000;
    // f = 0;
    // std::memcpy(&f, &x , 4);
    // std::cout << f << std::endl;
    // x = 0B00000000000000000000000000000000;
    // f = 0;
    // std::memcpy(&f, &x , 4);
    // std::cout << f << std::endl;
    // x = 0B10000000000000000000000000000000;
    // f = 0;
    // std::memcpy(&f, &x , 4);
    // std::cout << f << std::endl;
}



