#ifndef FORM_HPP
#define FORM_HPP

#include <string>
#include <iostream>
#include "Bureaucrat.hpp" // Include Bureaucrat header for beSigned method
class Bureaucrat;// Forward declaration

class AForm {
    private : 
        const std::string name;
        bool isIsSigned;
        const int gradeToSign;
        const int gradeToExecute;
    public :
        AForm();
        AForm(const std::string &name, int gradeToSign, int gradeToExecute);
        AForm(const AForm &other);
        AForm &operator=(const AForm &other);
        virtual ~AForm();
        std::string getName() const;
        bool getIsSigned() const;
        int getGradeToSign() const;
        int getGradeToExecute() const;
        void beSigned(const Bureaucrat &bureaucrat);// use const reference
        class GradeTooHighException : public std::exception {
            public :
                const char *what() const throw() ;
        };
        class GradeTooLowException : public std::exception {
            public :
                const char *what() const throw() ;
        };
        class FormNotSignedException : public std::exception {
            public : 
                const char *what () const throw();
        };
        virtual void execute(Bureaucrat const & executor) const = 0;
        void ExecutionCheck(Bureaucrat const & executor) const;
};

std::ostream &operator<<(std::ostream &os, const AForm &form);


#endif