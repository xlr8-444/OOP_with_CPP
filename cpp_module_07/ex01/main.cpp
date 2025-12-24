#include "iter.hpp"


int main()
{
    std::string name[] = {"mohamed", "ouarar"};
    iter(name, 2, printer);
    std::cout << "_________________" << std::endl;
    int i[] = {1, 2, 3, 4, 5, 6};
    iter(i, sizeof(i)/ sizeof(i[0]), printer);
    std::cout << "_________________" << std::endl;
    iter(i, sizeof(i)/ sizeof(i[0]), increment);
    iter(i, sizeof(i)/ sizeof(i[0]), printer);
    std::cout << "_________________" << std::endl;
    iter(i, sizeof(i)/ sizeof(i[0]), decrement);
    iter(i, sizeof(i)/ sizeof(i[0]), printer);
}