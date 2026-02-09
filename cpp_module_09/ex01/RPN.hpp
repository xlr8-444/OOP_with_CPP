#ifndef RPN_H
#define RPN_H

#include <iostream>
#include <stack>
#include <cstdlib>  // for atoi
#include <string>   // for to_string
#include <sstream>

bool is_operator(std::string str);
bool valid_input(std::string str);
void ft_rpn(char *av);
void calculation(std::stack<std::string> &Stack, std::string element);
#endif