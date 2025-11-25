#include "Form.hpp"

Form::Form() : name("unknown"), isIsSigned(false), gradeToSign(150), gradeToExecute(150) {
    std::cout << "Default constructor for Form called" << std::endl;
}

Form::Form(const std::string &name, int gradeToSign, int gradeToExecute) : 
    name(name), isIsSigned(false), gradeToSign(gradeToSign), gradeToExecute(gradeToExecute) {
    std::cout << "Parameterized constructor for Form " << name << " called" << std::endl;
    if (gradeToSign < 1 || gradeToExecute < 1)
        throw GradeTooHighException();
    else if (gradeToSign > 150 || gradeToExecute > 150)
        throw GradeTooLowException();
}

Form::Form(const Form &other)
    : name(other.name), isIsSigned(other.isIsSigned),
      gradeToSign(other.gradeToSign), gradeToExecute(other.gradeToExecute) {
    std::cout << "Copy constructor for Form " << name << " called" << std::endl;
}

Form &Form::operator=(const Form &other) {
    std::cout << "Assignment operator for Form " << name << " called" << std::endl;
    if (this != &other) {
        this->isIsSigned = other.isIsSigned;
    }
    return *this;
}

Form::~Form() {
    std::cout << "Destructor for Form " << name << " called" << std::endl;
}

std::string Form::getName() const {
    return name;
}

bool Form::getIsSigned() const {
    return isIsSigned;
}

int Form::getGradeToSign() const {
    return gradeToSign;
}

int Form::getGradeToExecute() const {
    return gradeToExecute;
}

std::ostream &operator<<(std::ostream &os, const Form &form) {
    os << "Form Name: " << form.getName() << std::endl;
    os << "Is Signed: ";
    if (form.getIsSigned())
        os << "Yes" << std::endl;
    else
        os << "No" << std::endl;
    os << "Grade required to sign: " << form.getGradeToSign() << std::endl;
    os << "Grade required to execute: " << form.getGradeToExecute();
    return os;
}

void Form::beSigned(const Bureaucrat &bureaucrat) {
    if (bureaucrat.getGrade() <= getGradeToSign())
        isIsSigned = true;
    else
        throw GradeTooLowException();
}

const char *Form::GradeTooHighException::what() const throw() {
    return "Grade is too high!";
}

const char *Form::GradeTooLowException::what() const throw() {
    return "Grade is too low!";
}