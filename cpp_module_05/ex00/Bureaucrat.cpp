#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : name("unknown"), grade(150) {
    std::cout << "Default constructor for Bureaucrat called" << std::endl;
}

Bureaucrat::Bureaucrat(const std::string &name, int grade) : name(name) {
    std::cout << "Parameterized constructor for Bureaucrat " << name << " called" << std::endl;
    if (grade < 1)
        throw GradeTooHighException();
    else if (grade > 150) //unwinding the stack
        throw GradeTooLowException();
        // If an exception is thrown inside a constructor:
        //  The object is considered not constructed
        // C++ will destroy only fully-constructed members (in your case name).
    this->grade = grade;
}

Bureaucrat::Bureaucrat(const Bureaucrat &other) : name(other.name), grade(other.grade) {
    std::cout << "Copy constructor for Bureaucrat " << name << " called" << std::endl;
}

Bureaucrat &Bureaucrat::operator=(const Bureaucrat &other)
{
    std::cout << "Copy assignment operator for Bureaucrat called" << std::endl;
    if (this != &other)
        this->grade = RobotomyRequestForm.grade;
    return *this;
}

Bureaucrat::~Bureaucrat() {
    std::cout << "Destructor for Bureaucrat " << name << " called" << std::endl;
}

std::string Bureaucrat::getName() const {
    return name;
}

int Bureaucrat::getGrade() const {
    return grade;
}

void Bureaucrat::incrementGrade() {
    if (grade <= 1)
        throw GradeTooHighException();
    grade--;
}

void Bureaucrat::decrementGrade() {
    if (grade >= 150)
        throw GradeTooLowException();
    grade++;
}

std::ostream &operator<<(std::ostream &os, const Bureaucrat &Bureaucrat) {
    os << Bureaucrat.getName() << ", bureaucrat grade " << Bureaucrat.getGrade();
    return os;
}

const char *Bureaucrat::GradeTooHighException::what() const throw() {
    return "Grade is too high!";
}

const char *Bureaucrat::GradeTooLowException::what() const throw() {
    return "Grade is too low!";
}