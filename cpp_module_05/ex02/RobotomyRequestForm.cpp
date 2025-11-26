#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("RobotomyRequestForm", 72 , 45) , target("unkonown") {
    std::cout << "default constructor for RobotomyRequestForm has been called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const std::string &target) : AForm("RobotomyRequestForm", 72 , 45) , target(target) {
    std::cout << "RobotomyRequestForm parameterized constructor has been called" << std::endl ;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other) {
    std::cout << "copy constructor for RobotomyRequestForm has been called" << std::endl;
}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other)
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

RobotomyRequestForm::execute(Bureaucrat const  &executor) const {
    try {
        AForm::ExecutionCheck(executor);
        std::cout << ".....drilling noises...." << std::endl;
        if (rand() % 2)
            std::cout << target << " has been robotomized successfully!" << std::endl;
        else
            std::cout "Robotomy failed " << target << " could not be robotomized." << std::endl;
    }
    catch (std::exception &ex)
    {
        std::cout << "execte failed : " << ex.what() << std::endl;
    }
}
