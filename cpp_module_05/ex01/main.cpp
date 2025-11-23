#include "Bureaucrat.hpp"
#include "Form.hpp"

int main()
{
    Bureaucrat b1("mouarar", 42);
    std::cout << b1 << std::endl;
    Form f1("Form_1", 50, 100);
    std::cout << f1 << std::endl;
    b1.signForm(f1);
    std::cout << f1 << std::endl;
    return 0;
}