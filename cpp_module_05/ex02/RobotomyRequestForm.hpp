#ifndef ROBOTOMYREQUESTFORM_HPP
#define ROBOTOMYREQUESTFORM_HPP

#include "AForm.hpp"
#include <cstdlib>  // for rand(), srand()
#include <ctime>    // for time()


class RobotomyRequestForm : public AForm {
    private:
        std::string target;
    public:
        void execute(Bureaucrat const &executor) const;
        RobotomyRequestForm();
        RobotomyRequestForm(const std::string &target);
        RobotomyRequestForm(const RobotomyRequestForm &other);
        RobotomyRequestForm &operator=(const RobotomyRequestForm &other);
        ~RobotomyRequestForm();
};


#endif