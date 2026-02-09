#include "RPN.hpp"

bool is_operator(std::string str) {
    if (str[0] == '+' || str[0] == '-' || str[0] == '/' || str[0] == '*')
        return true;
    return (false) ;
}

bool valid_input(std::string str) {
    if (str.length() != 1)
        return (false);
    if (!std::isdigit(str[0]) && !is_operator(str))
        return false;
    return true;
}

void calculation(std::stack<std::string> &Stack, std::string element) {
    int num_1 = atoi(Stack.top().c_str());
    Stack.pop();
    int num_2 = atoi(Stack.top().c_str());
    Stack.pop();
    if (element == "+") {
        std::ostringstream oss;
        oss << (num_2 + num_1);
        Stack.push(oss.str());
    }
    else if (element == "-") {
        std::ostringstream oss;
        oss << (num_2 - num_1);
        Stack.push(oss.str());
    }
    else if (element == "*") {
        std::ostringstream oss;
        oss << (num_2 * num_1);
        Stack.push(oss.str());
    }
    else if (element == "/") {
        std::ostringstream oss;
        if (num_1 == 0) {
            std::cout << "1 Error: => "<< num_1 << std::endl;
            exit (1);
        }
        oss << (num_2 / num_1);
        Stack.push(oss.str());
    }
}


void ft_rpn(char *av) {

    std::stack<std::string> Stack;
    std::string str = av;
    size_t num_of_elements = 0;
    while (true) {
        size_t end = 0;
        size_t start = str.find_first_not_of(' ');
        if (start == std::string::npos) break;
        size_t i = start;
        while (str[i] != '\0' && str[i] != ' ') {
            i++;
            end++;
        }
        std::string element = str.substr(start, end);
        if (!valid_input(element)) {
            std::cout << "1 Error: => "<< element << std::endl;
            exit (1);
        }
        if (Stack.size() < 2 && is_operator(element)) {
            std::cout << "2 Error: => "<< element << std::endl;
            exit (1);
        }
        if (!is_operator(element))
            Stack.push(element);
        if (is_operator(element)) {
            calculation(Stack, element);
        }
        num_of_elements++;
        str = str.substr(i);
    }
    if (Stack.size() != 1 || num_of_elements < 3) {
        std::cout << "3 Error with the argumnet" << std::endl;
        exit (1);
    }
    std::cout << Stack.top() << std::endl;
}
