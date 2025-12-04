#include "Bureaucrat.hpp"
#include "Intern.hpp"
int main()
{
    Intern someRandomIntern;
    AForm *AF1;
    AF1 = someRandomIntern.makeForm("robotomy request", "robot");
    AForm *AF2;
    AF2 = someRandomIntern.makeForm("Shrubbery Creation", "three");
    AForm *AF3;
    AF3 = someRandomIntern.makeForm("Presidential Pardon", "mohamed");
    try {
        Bureaucrat b1("ouarar", 2);
        b1.signForm(*AF1);
        b1.executeForm(*AF1);
        b1.signForm(*AF2);
        b1.executeForm(*AF2);
        b1.signForm(*AF3);
        b1.executeForm(*AF3);
        delete AF1;
        delete AF2;
        delete AF3;
    }
    catch (std::exception &ex){
        std::cout << ex.what() << std::endl;
    }
    return 0;
}