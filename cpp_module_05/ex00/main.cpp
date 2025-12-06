#include "Bureaucrat.hpp"

int main()
{
    try
    {
        Bureaucrat b1("mouarar", 42);
        std::cout << b1 << std::endl;
        std::cout << "-------------------" << std::endl;
        Bureaucrat b2("test1", 1);
        b2.incrementGrade();
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << "-------------------" << std::endl;

    try
    {
        Bureaucrat b3("test2", 150);
        b3.decrementGrade();
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << "-------------------" << std::endl;

    try
    {
        Bureaucrat b4("test3", 5);
        b4.incrementGrade();
        std::cout << b4 << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << "-------------------" << std::endl;

    try
    {
        Bureaucrat b5("test4", 15);
        b5.decrementGrade();
        std::cout << b5 << std::endl;
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << "-------------------" << std::endl;

    return 0;
}