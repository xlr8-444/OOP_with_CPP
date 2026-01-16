#include "Base.hpp"

Base::~Base() {
    std::cout << "destructor for Base has been called" << std::endl;
}

Base*   generate(void) {
    srand(time(NULL));
    int num = rand() % 3;
    if (num == 0)
        return new A;
    else if (num == 1)
        return new B;
    return new C;
}

void    identify(Base* p) {
    if (dynamic_cast<A*>(p))
        std::cout << "A" << std::endl;
    else if (dynamic_cast<B*>(p))
        std::cout << "B" << std::endl;
    else if (dynamic_cast<C*>(p))
        std::cout << "C" << std::endl;
}

void    identify(Base& p) {
    try
    {
        (void)dynamic_cast<A&>(p);
        std::cout << "A" << std::endl;
        return ;
    }
    catch(std::exception &ex) {}
    try
    {
        (void)dynamic_cast<B&>(p);
        std::cout << "B" << std::endl;
        return ;
    }
    catch(std::exception &ex) {}
    try
    {
        (void)dynamic_cast<C&>(p);
        std::cout << "C" << std::endl;
        return ;
    }
    catch(std::exception &ex) {}
}
