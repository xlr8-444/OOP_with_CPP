#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    try {
        Bureaucrat b1("ouarar", 51);
        std::cout << b1 << std::endl;
        Form f1("Form_1", 50, 100);
        std::cout << f1 << std::endl;
        b1.signForm(f1);
        std::cout << f1 << std::endl;
        Bureaucrat b1("mohamed", 51);
    }
    catch (std::exception &ex){
        std::cout << ex.what() << std::endl;
    }
    return 0;
}