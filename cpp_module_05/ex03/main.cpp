
#include "Intern.hpp"

int main()
{
    Intern someRandomIntern;
    AForm *AF1;
    AF1 = someRandomIntern.makeForm("robotomy request", "robot");
    std::cout << "-----------------------------" << std::endl;
    AForm *AF2;
    AF2 = someRandomIntern.makeForm("Shrubbery Creation", "three");
    std::cout << "-----------------------------" << std::endl;
    AForm *AF3;
    AF3 = someRandomIntern.makeForm("Presidential Pardon", "ouarar");
    std::cout << "-----------------------------" << std::endl;
    try {
        Bureaucrat b1("ouarar", 2);
        b1.signForm(*AF1);
        b1.executeForm(*AF1);
        std::cout << "-----------------------------" << std::endl;
        b1.signForm(*AF2);
        b1.executeForm(*AF2);
        std::cout << "-----------------------------" << std::endl;
        b1.signForm(*AF3);
        b1.executeForm(*AF3);
        std::cout << "-----------------------------" << std::endl;
        delete AF1;
        delete AF2;
        delete AF3;
    }
    catch (std::exception &ex){
        std::cout << ex.what() << std::endl;
    }
    return 0;
}