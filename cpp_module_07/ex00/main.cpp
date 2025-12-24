#include "whatever.hpp"
#include <iostream>

int main()
{
    int a = 5;
    int b = 6;
    std::cout << max(5 , 6) << std::endl;
    std::cout << min(5 , 6) << std::endl;
    std::cout << "old a = " << a << std::endl;
    std::cout << "old b = " << b << std::endl;
    swap(a, b);
    std::cout << "new a = " << a << std::endl;
    std::cout << "new b = " << b << std::endl;
}