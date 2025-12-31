#include "Array.hpp"


int main()
{
    Array<int> ptr(10);
    try {
        int i = 0;
        while (1) {
            std::cout << ptr[i] << std::endl;
            i++;
        }
    }
    catch (std::exception &ex) {
        std::cout << "out of boundaries" << std::endl;
    }
}