#include "Array.hpp"

int main()
{
    try {
        unsigned int size = 10 ; 
         Array<int> ptr(size);
        unsigned int i = 0;
        while (i < size) {
            ptr[i] = i * i;
            i++;
        }
        i = 0;
        while (i < size) {
            std::cout << ptr[i] << std::endl;
            i++;
        }
    }
    catch (std::exception &ex) {
        std::cout << ex.what() << std::endl;
    }
}