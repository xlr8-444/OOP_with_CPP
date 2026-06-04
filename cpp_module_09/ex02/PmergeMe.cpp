#include "PmergeMe.hpp"

PmergeMe::PmergeMe(char **av, int ac)
{
    start = clock();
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
    printer(vec, "Before: ");
    start = clock();
    vector_merge_sort(vec);
    end = clock();
    printer(vec, "After: ");
    double elapsed = static_cast<double>(end - start) / CLOCKS_PER_SEC;
    std::cout << std::fixed << std::setprecision(5)
              << "Time to process a range of "
              << vec.size()
              << " elements with std::vector : "
              << elapsed
              << " us"
              << std::endl;
    // start = clock();
    // deque_merge_sort(deq);
    // end = clock();
    // elapsed = static_cast<double>(end - start) / CLOCKS_PER_SEC;
    // std::cout << std::fixed << std::setprecision(5)
    //             << "Time to process a range of "
    //             << deq.size()
    //             << " elements with std::deque : "
    //             << elapsed
    //             << " us"
    //             << std::endl;
}

PmergeMe::PmergeMe(const PmergeMe &other)
{
    this->operator=(other);
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other)
{
    if (this != &other)
    {
        vec = other.vec;
        deq = other.deq;
        start = other.start;
    }
    return *this;
}

PmergeMe::~PmergeMe()
{
}

bool PmergeMe::check_valid_input(std::string str)
{
    if (str.empty())
        return false;
    size_t i = 0;
    if (str[0] == '+' || str[0] == '-')
    {
        if (str.length() == 1 || str[0] == '-')
            return false;
        i++;
    }
    for (; i < str.length(); i++)
    {
        if (!std::isdigit(str[i]))
            return false;
    }
    return true;
}

template <typename T>
void printer(const T container, std::string status)
{
    std::cout << status;
    for (typename T::const_iterator i = container.begin(); i != container.end(); i++)
        std::cout << *i << " ";
    std::cout << std::endl;
}

std::vector<size_t> Jacobsthal_sequence(size_t size)
{
    std::vector<size_t> v;
    v.push_back(0);
    v.push_back(1);

    while (true)
    {
        size_t num = v[v.size() - 1] + 2 * v[v.size() - 2];
        v.push_back(num);
        if (num > size)
            return v;
    }
    return v;
}

void PmergeMe::vector_merge_sort(std::vector<int> &vec)
{
    if (vec.size() <= 1)
        return;

    std::vector<int> win;
    std::vector<int> lose;

    // Step 1: make pairs
    for (size_t i = 0; i + 1 < vec.size(); i += 2)
    {
        if (vec[i] > vec[i + 1])
        {
            win.push_back(vec[i]);
            lose.push_back(vec[i + 1]);
        }
        else
        {
            win.push_back(vec[i + 1]);
            lose.push_back(vec[i]);
        }
    }

    // handle straggler
    bool has_straggler = vec.size() % 2 != 0;
    int straggler = 0;
    if (has_straggler)
        straggler = vec.back();

    // Step 2: recursively sort winners
    vector_merge_sort(win);

    // Step 3: build main chain, insert lose[0] first
    vec.clear();
    vec.insert(vec.end(), win.begin(), win.end());
    vec.insert(vec.begin(), lose[0]);

    // Step 4: insert ALL remaining losers using Jacobsthal + binary search
    std::vector<size_t> jacob = Jacobsthal_sequence(lose.size());

    std::vector<bool> inserted(lose.size(), false);
    inserted[0] = true; // lose[0] already inserted

    for (size_t j = 2; j < jacob.size(); j++)
    {
        size_t from = jacob[j] < lose.size() ? jacob[j] : lose.size() - 1;
        size_t to = jacob[j - 1];

        for (size_t current = from; current > to; current--)
        {
            if (current < lose.size() && !inserted[current])
            {
                std::vector<int>::iterator pos = std::lower_bound(vec.begin(), vec.end(), lose[current]);
                vec.insert(pos, lose[current]);
                inserted[current] = true;
            }
        }
    }
    for (size_t i = 1; i < lose.size(); i++)
    {
        if (!inserted[i])
        {
            std::vector<int>::iterator pos = std::lower_bound(vec.begin(), vec.end(), lose[i]);
            vec.insert(pos, lose[i]);
        }
    }
    if (has_straggler)
    {
        std::vector<int>::iterator pos = std::lower_bound(vec.begin(), vec.end(), straggler);
        vec.insert(pos, straggler);
    }
}
