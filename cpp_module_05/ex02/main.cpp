#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "./RobotomyRequestForm.hpp"
int main()
{
    try {
        Bureaucrat b1("ouarar", 45);
        // AForm *AF1 = new ShrubberyCreationForm("three");
        // b1.signForm(*AF1);
        // b1.executeForm(*AF1);
        AForm *AF2 = new RobotomyRequestForm("robot");
        b1.signForm(*AF2);
        b1.executeForm(*AF2);
        // delete AF1;
        delete AF2;
    }
    catch (std::exception &ex){
        std::cout << ex.what() << std::endl;
    }
    return 0;
}