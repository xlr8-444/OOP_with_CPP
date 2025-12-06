#include "PresidentialPardonForm.hpp"

PresidentialPardonForm::PresidentialPardonForm() : AForm("PresidentialPardonForm", 25, 5), target("unknown") {
    std::cout << "default constructor for PresidentialPardonForm has been called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const std::string &target) : AForm("PresidentialPardonForm", 25, 5), target(target) {
    std::cout << "parameterized constructor for PresidentialPardonForm has been called" << std::endl;
}

PresidentialPardonForm::PresidentialPardonForm(const PresidentialPardonForm &other) : AForm(other), target(other.target) {
    std::cout << "copy constructor for PresidentialPardonForm has been called" << std::endl;
}

PresidentialPardonForm &PresidentialPardonForm::operator=(const PresidentialPardonForm &other) {
    std::cout << "copy assignment operator for PresidentialPardonForm has been called" << std::endl;
    if (this != &other) {
        AForm::operator=(other);
        this->target = other.target;
    }
    return (*this);
}

PresidentialPardonForm::~PresidentialPardonForm() {
    std::cout << "PresidentialPardonForm destructor called" << std::endl;
}


void PresidentialPardonForm::execute(Bureaucrat const & executor) const {
    (void)executor;
    std::cout << target << " has been pardoned by Zaphod Beeblebrox." << std::endl;
}