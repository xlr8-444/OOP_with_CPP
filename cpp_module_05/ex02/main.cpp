#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"

int main()
{
    try {
        Bureaucrat b1("mouarar", 51);
        AForm *AF1 = new ShrubberyCreationForm("three");
        b1.signForm(*AF1);
        b1.executeForm(*AF1);
        delete AF1;
    }
    catch (std::exception &ex){
        std::cout << ex.what() << std::endl;
    }
    return 0;
}