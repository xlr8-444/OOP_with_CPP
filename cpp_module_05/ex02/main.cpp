#include "Bureaucrat.hpp"
#include "AForm.hpp"

int main()
{
    try {
        Bureaucrat b1("mouarar", 51);
        std::cout << b1 << std::endl;
        AForm f1("Form_1", 50, 100);
        std::cout << f1 << std::endl;
        b1.signForm(f1);
        std::cout << f1 << std::endl;
    }
    catch (std::exception &ex){
        std::cout << ex.what() << std::endl;
    }
    return 0;
}