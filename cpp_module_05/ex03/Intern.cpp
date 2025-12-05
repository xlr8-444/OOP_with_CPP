#include "Intern.hpp"

FormType Intern::getFormType(const std::string &FormName) const {
    if (FormName == "robotomy request")
        return ROBOTOMY;
    if (FormName == "Shrubbery Creation")
        return SHRUBBERY;
    if (FormName == "Presidential Pardon")
        return PRESIDENTIAL;
    return UNVALID;
}

Intern::Intern() {
    std::cout << "Default constructor for Intern called" << std::endl;
}

Intern::~Intern() {
    std::cout << "Destructor for Intern called" << std::endl;
}

AForm *Intern::makeForm(const std::string &FormName, const std::string &FormTarget) const {
    switch (getFormType(FormName))
    {
        case SHRUBBERY :
            std::cout << "Intern creates " << FormName << std::endl;
            return new ShrubberyCreationForm(FormTarget);

        case ROBOTOMY :
            std::cout << "Intern creates " << FormName << std::endl;
            return new RobotomyRequestForm(FormTarget);

        case PRESIDENTIAL :
            std::cout << "Intern creates " << FormName << std::endl;
            return new PresidentialPardonForm(FormTarget);

        case UNVALID :
            std::cout << "Intern cannot create "<< FormName << std::endl;
            return NULL;
    }
    return NULL;
}