
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main()
{
    try {
        Bureaucrat b1("ouarar", 1);
        AForm *AF1 = new ShrubberyCreationForm("three");
        b1.signForm(*AF1);
        b1.executeForm(*AF1);
        std::cout << "------------------------" << std::endl;
        AForm *AF2 = new RobotomyRequestForm("robot");
        b1.signForm(*AF2);
        b1.executeForm(*AF2);
        std::cout << "------------------------" << std::endl;
        AForm *AF3 = new PresidentialPardonForm("mohamed");
        b1.signForm(*AF3);
        b1.executeForm(*AF3);
        std::cout << "------------------------" << std::endl;
        delete AF2;
        delete AF1;
        delete AF3;
    }
    catch (std::exception &ex){
        std::cout << ex.what() << std::endl;
    }
    return 0;
}