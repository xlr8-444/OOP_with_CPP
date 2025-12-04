#ifndef INTERN_HPP
#define INTERN_HPP

#include "AForm.hpp"
#include "Intern.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <string>

// Correct enum
enum FormType {
    UNVALID,
    SHRUBBERY,
    ROBOTOMY,
    PRESIDENTIAL
};

class Intern {
public:
    AForm *makeForm(const std::string &FormName, const std::string &FormTarget);
    FormType getFormType(const std::string &FormName) const;
};

#endif