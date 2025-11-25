#include "AForm.hpp"

AForm::AForm() : name("unknown"), isIsSigned(false), gradeToSign(150), gradeToExecute(150) {
    std::cout << "Default constructor for AForm called" << std::endl;
}

AForm::AForm(const std::string &name, int gradeToSign, int gradeToExecute) : 
    name(name), isIsSigned(false), gradeToSign(gradeToSign), gradeToExecute(gradeToExecute) {
    std::cout << "Parameterized constructor for AForm " << name << " called" << std::endl;
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw GradeTooHighException();
    else if (gradeToSign > 150 || gradeToExecute > 150)
        throw GradeTooLowException();
}

AForm::AForm(const AForm &other)
    : name(other.name), isIsSigned(other.isIsSigned),
      gradeToSign(other.gradeToSign), gradeToExecute(other.gradeToExecute) {
    std::cout << "Copy constructor for AForm " << name << " called" << std::endl;
}

AForm &AForm::operator=(const AForm &other) {
    std::cout << "Assignment operator for AForm " << name << " called" << std::endl;
    if (this != &other) {
        this->isIsSigned = other.isIsSigned;
    }
    return *this;
}

AForm::~AForm() {
    std::cout << "Destructor for AForm " << name << " called" << std::endl;
}


std::string AForm::getName() const {
    return name;
}

bool AForm::getIsSigned() const {
    return isIsSigned;
}

int AForm::getGradeToSign() const {
    return gradeToSign;
}

int AForm::getGradeToExecute() const {
    return gradeToExecute;
}

std::ostream &operator<<(std::ostream &os, const AForm &form) {
    os << "AForm Name: " << form.getName() << std::endl;
    os << "Is Signed: ";
    if (form.getIsSigned())
        os << "Yes" << std::endl;
    else
        os << "No" << std::endl;
    os << "Grade required to sign: " << form.getGradeToSign() << std::endl;
    os << "Grade required to execute: " << form.getGradeToExecute();
    return os;
}

void AForm::beSigned(const Bureaucrat &bureaucrat) {
    if (bureaucrat.getGrade() <= getGradeToSign())
        isIsSigned = true;
    else
        throw GradeTooLowException();
}

const char *AForm::GradeTooHighException::what() const throw() {
    return "Grade is too high!";
}

const char *AForm::GradeTooLowException::what() const throw() {
    return "Grade is too low!";
}

const char *AForm::FormNotSignedException::what () const throw() {
    return "Form is not signed!";
}

void AForm::ExecutionCheck(Bureaucrat const &executor) const {
    if (!getIsSigned())
        throw FormNotSignedException();
    if (executor.getGrade() > getGradeToExecute())
        throw GradeTooLowException();
}

