#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72 , 45) , target("unknown") {
    std::cout << "default constructor for RobotomyRequestForm has been called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string &target) : AForm("RobotomyRequestForm", 72 , 45) , target(target) {
    std::cout << "RobotomyRequestForm parameterized constructor has been called" << std::endl ;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other), target(other.target) {
    std::cout << "copy constructor for RobotomyRequestForm has been called" << std::endl;
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
    std::cout << "copy assignment operator for RobotomyRequestForm has been called" << std::endl ;
    if (this != &other)
    {
        AForm::operator=(other);
        this->target = other.target;
    }
    return *this;
}

RobotomyRequestForm::~RobotomyRequestForm() {
    std::cout << "RobotomyRequestForm destructor called" << std::endl;
}

void RobotomyRequestForm::execute(Bureaucrat const  &executor) const {
    std::cout << ".....drilling noises...." << std::endl;
    srand(time(NULL));
    if (rand() % 2)
        std::cout << target << " has been robotomized successfully! by " << executor.getName() << std::endl;
    else
        std::cout << executor.getName() << " failed to robotomized " << target << std::endl;
}
