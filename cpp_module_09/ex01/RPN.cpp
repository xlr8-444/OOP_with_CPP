#include "RPN.hpp"

RPN::RPN() {
}

RPN::RPN(const RPN &other) {
    this->operator=(other);
}

RPN &RPN::operator=(const RPN &other) {
    if (this != &other) {
        Stack = other.Stack;
    }
    return *this;
}

RPN::~RPN() {
}

bool RPN::is_operator(std::string str) {
    if (str[0] == '+' || str[0] == '-' || str[0] == '/' || str[0] == '*')
        return true;
    return (false) ;
}

bool RPN::valid_input(std::string str) {
    if (str.length() != 1)
        return (false);
    if (!std::isdigit(str[0]) && !is_operator(str))
        return false;
    return true;
}

void RPN::calculation(std::stack<std::string> &Stack, std::string element) {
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
        if (num_1 == 0)
            throw std::runtime_error("Error: => can't divide by 0");
        oss << (num_2 / num_1);
        Stack.push(oss.str());
    }
}


void RPN::ft_rpn(char *av) {
    std::string str = av;
    size_t num_of_elements = 0;
    while (true) {
        size_t end = 0;
        size_t start = str.find_first_not_of(' ');
        if (start == std::string::npos) break;
        size_t i = start;
        while (i < str.length() && str[i] != ' ') {
            i++;
            end++;
        }
        std::string element = str.substr(start, end);
        if (!valid_input(element))
            throw std::runtime_error("Error: => " + element);
        if (Stack.size() < 2 && is_operator(element))
            throw std::runtime_error("Error: => " + element);
        if (!is_operator(element))
            Stack.push(element);
        if (is_operator(element)) {
            calculation(Stack, element);
        }
        num_of_elements++;
        str = str.substr(i);
    }
    if (Stack.size() != 1 || num_of_elements < 3) {
        throw std::runtime_error("Error with the argumnet");
    }
    std::cout << Stack.top() << std::endl;
}
