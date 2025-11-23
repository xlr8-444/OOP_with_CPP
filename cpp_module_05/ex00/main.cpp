#include "Bureaucrat.hpp"

int main()
{
    Bureaucrat b1("mouarar", 42);
    std::cout << b1 << std::endl;
    std::cout << "-------------------" << std::endl;

    Bureaucrat b2("test1", 1);
    try
    {
        b2.incrementGrade();
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "-------------------" << std::endl;

    Bureaucrat b3("test2", 150);
    try
    {
        b3.decrementGrade();
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << "-------------------" << std::endl;

    Bureaucrat b4("test3", 5);
    try
    {
        b4.incrementGrade();
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << b4 << std::endl;
    std::cout << "-------------------" << std::endl;

    Bureaucrat b5("test4", 15);
    try
    {
        b5.decrementGrade();
    }
    catch (const std::exception &e)
    {
        std::cout << e.what() << std::endl;
    }
    std::cout << b5 << std::endl;
    std::cout << "-------------------" << std::endl;

    return 0;
}