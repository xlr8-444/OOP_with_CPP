
#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), target("unknown") {
    std::cout << "default constructor for ShrubberyCreationForm has been called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target) : AForm("ShrubberyCreationForm", 145, 137), target(target) {
    std::cout << "ShrubberyCreationForm parameterized constructor has been called" << std::endl;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm & other) : AForm(other), target(other.target) {
    std::cout << "copy constructor for ShrubberyCreationForm has been called" << std::endl;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm & other) {
    std::cout << "copy assignment operator for ShrubberyCreationForm has been called" << std::endl;
    if (this != &other) {
        AForm::operator=(other);
        this->target = other.target;
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {
    std::cout << "ShrubberyCreationForm destructor called" << std::endl;
}

const char *ShrubberyCreationForm::FailedToOpenFile::what() const throw() {
    return "Failed to open file";
}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const {
    (void)executor;
    std::string fileName = target + "_shrubbery";
    std::ofstream outPutFile(fileName.c_str());
    if (!outPutFile) {
        throw FailedToOpenFile();
    }
    outPutFile << "                                                         .\n\
                                          .         ;  \n\
             .              .              ;%     ;;   \n\
               ,           ,                :;%  %;   \n\
                :         ;                   :;%;'     .,   \n\
       ,.        %;     %;            ;        %;'    ,;\n\
         ;       ;%;  %%;        ,     %;    ;%;    ,%'\n\
          %;       %;%;      ,  ;       %;  ;%;   ,%;' \n\
           ;%;      %;        ;%;        % ;%;  ,%;'\n\
            `%;.     ;%;     %;'         `;%%;.%;'\n\
             `:;%.    ;%%. %@;        %; ;@%;%'\n\
                `:%;.  :;bd%;          %;@%;'\n\
                  `@%:.  :;%.         ;@@%;'   \n\
                    `@%.  `;@%.      ;@@%;         \n\
                      `@%%. `@%%    ;@@%;        \n\
                        ;@%. :@%%  %@@%;       \n\
                          %@bd%%%bd%%:;     \n\
                            #@%%%%%:;;\n\
                            %@@%%%::;\n\
                            %@@@%(o);  . '         \n\
                            %@@@o%;:(.,'         \n\
                        `.. %@@@o%::;         \n\
                           `)@@@o%::;         \n\
                            %@@(o)::;        \n\
                           .%@@@@%::;         \n\
                           ;%@@@@%::;.          \n\
                          ;%@@@@%%:;;;. \n\
                      ...;%@@@@@%%:;;;;,.." << std::endl;
    outPutFile.close();
}