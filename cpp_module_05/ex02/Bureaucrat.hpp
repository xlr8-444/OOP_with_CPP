

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>
// We use what() because the C++ standard requires it for all exceptions 
// that inherit from std::exception.

// we used throw() keyword to indicate that these functions do not throw exceptions.

// we inherit from std::exception because the subject requires it  .

class AForm; // Forward declaration

class Bureaucrat {
private : 
    const std::string name;
    int grade;
public :
    Bureaucrat();
    Bureaucrat(const std::string &name, int grade);
    Bureaucrat(const Bureaucrat &other);
    Bureaucrat &operator=(const Bureaucrat &other);
    ~Bureaucrat();
    std::string getName() const;
    int getGrade() const;
    void incrementGrade();
    void decrementGrade();
    class GradeTooHighException : public std::exception {
        public :
            const char *what() const throw();
    };
    class GradeTooLowException : public std::exception {
        public :
            const char *what() const throw();
    };
    void signForm(AForm &form);
    void executeForm(AForm const & form) const;
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &bureaucrat);


#endif 