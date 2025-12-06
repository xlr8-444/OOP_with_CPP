#ifndef INTERN_HPP
#define INTERN_HPP

#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

enum FormType {
    UNVALID,
    SHRUBBERY,
    ROBOTOMY,
    PRESIDENTIAL,
};

class Intern {
private : 
    FormType getFormType(const std::string &FormName) const;
public:
    AForm *makeForm(const std::string &FormName, const std::string &FormTarget) const;
    Intern();
    ~Intern();
    Intern(const Intern &other);
    Intern &operator=(const Intern &other);
};

#endif