#include "PmergeMe.hpp"


PmergeMe::PmergeMe(char **av, int ac) {

    for (int i = 1; i < ac; i++)
    {
        if (!check_valid_input(av[i]))
            throw std::runtime_error("1 Error : with the argumnet");
        unsigned long long num = atoi(av[i]);
        if (num > INT_MAX) 
            throw std::runtime_error("2 Error : with the argumnet");
        std::deque<int>::iterator it = std::find(deq.begin(), deq.end(), num);
        if (it == deq.end())
            deq.push_back(num);
        else
            throw std::runtime_error("3 Error : with the argumnet");
    }
    vec.insert(vec.end(), deq.begin(), deq.end());
    vec_make_pairs(vec);
    // print_before(vec);
}

PmergeMe::PmergeMe(const PmergeMe &other) {
    this->operator=(other);
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other) {
    if (this != &other) {
        vec = other.vec;
        deq = other.deq;
    }
    return *this;
}

PmergeMe::~PmergeMe() {
}

bool PmergeMe::check_valid_input(std::string str) {
    if (str.empty())
        return false;
    size_t i = 0;
    if (str[0] == '+' || str[0] == '-') {
        if (str.length() == 1 || str[0] == '-')
            return false;
        i++;
    }
    for (; i < str.length(); i++) {
        if (!std::isdigit(str[i]))
            return false;
    }
    return true;
}

void print_before(std::vector<int> container) {
    std::cout << "Before: ";
    for (typename std::vector<int>::iterator i = container.begin() ; i != container.end(); i++)
        std::cout << *i << " ";
    std::cout << std::endl;
}

void print_after(std::vector<int> container) {
    std::cout << "after: ";
    for (typename std::vector<int>::iterator i = container.begin() ; i != container.end(); i++)
        std::cout << *i << " ";
    std::cout << std::endl;
}


void printer(std::vector<int> &vec) {
    std::cout << "{";
    for (size_t i = 0; i < vec.size(); i++) 
        std::cout << vec[i] << " ," ;
    std::cout << "}\n";
}

std::vector<int> Jacobsthal_sequence(int size) {
    std::vector<int> v = {0, 1};
    while (true) {
        int num = v.front() + 2 * v.front().front();
    }

}

void PmergeMe::vec_make_pairs(std::vector<int> &vec) {
    std::vector<int> win;
    std::vector<int> lose;
    if (vec.size() == 1)
        return;
    for (size_t i = 0; i < vec.size(); i+=2) {
        if (vec[i] > vec[i + 1]) {
            win.push_back(vec[i]);
            if (i + 1 < vec.size())
                lose.push_back(vec[i + 1]);
        }
        else {
            win.push_back(vec[i + 1]);
            lose.push_back(vec[i]);
        }
    }
    std::cout << "win\n";
    printer(win);
    std::cout << "lose\n";
    printer(lose);
    std::cout << "________________________________\n";
    vec_make_pairs(win);
    std::vector<int> Jacobseq = Jacobsthal_sequence(lose.size());

}

