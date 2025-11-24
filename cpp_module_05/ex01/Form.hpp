#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include <iostream>
#include "Bureaucrat.hpp" // Include Bureaucrat header for beSigned method
class Bureaucrat;// Forward declaration

class Form {
    private : 
        const std::string name;
        bool isIsSigned;
        const int gradeToSign;
        const int gradeToExecute;
    public :
        Form();
        Form(const std::string &name, int gradeToSign, int gradeToExecute);
        Form(const Form &other);
        Form &operator=(const Form &other);
        ~Form();
        std::string getName() const;
        bool getIsSigned() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;
        void beSigned(const Bureaucrat &bureaucrat);// use const reference
        class GradeTooHighException : public std::exception {
            public :
                const char *what() const throw() {
                    return "Grade is too high";
                }
        };
        class GradeTooLowException : public std::exception {
            public :
                const char *what() const throw() {
                    return "Grade is too low";
                }
        };
};

std::ostream &operator<<(std::ostream &os, const Form &form);


#endif