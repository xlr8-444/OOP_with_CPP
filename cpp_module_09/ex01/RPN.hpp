#ifndef RPN_H
#define RPN_H

#include <iostream>
#include <stack>
#include <cstdlib>  // for atoi
#include <string>   // for to_string
#include <sstream>


class RPN {
private:
    std::stack<std::string> Stack;
public:
    RPN();
    ~RPN();
    RPN(const RPN &other);
    RPN &operator=(const RPN &other);
    void ft_rpn(char *av);
    bool is_operator(std::string str);
    bool valid_input(std::string str);
    void calculation(std::stack<std::string> &Stack, std::string element);

};




#endif