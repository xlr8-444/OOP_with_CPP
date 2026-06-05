#include "PmergeMe.hpp"

PmergeMe::PmergeMe(char **av, int ac)
{
    // --- VECTOR ---
    gettimeofday(&start, NULL);
    for (int i = 1; i < ac; i++)
    {
        if (!check_valid_input(av[i]))
            throw std::runtime_error("1 Error : with the argumnet");
        unsigned long long num = atoi(av[i]);
        if (num > INT_MAX)
            throw std::runtime_error("2 Error : with the argumnet");
        std::vector<int>::iterator it = std::find(vec.begin(), vec.end(), (int)num);
        if (it == vec.end())
            vec.push_back((int)num);
        else
            throw std::runtime_error("3 Error : with the argumnet");
    }
    vector_merge_sort(vec);
    gettimeofday(&end, NULL);
    double elapsed = (end.tv_sec - start.tv_sec) * 1e6
               + (end.tv_usec - start.tv_usec);

    std::cout << "Before: ";
    for (int i = 1; i < ac; i++)
        std::cout << av[i] << " ";
    std::cout << std::endl;
    printer(vec, "After: ");

    std::cout << std::fixed << std::setprecision(5)
              << "Time to process a range of "
              << vec.size()
              << " elements with std::vector : "
              << elapsed
              << " us"
              << std::endl;

    // --- DEQUE ---
    gettimeofday(&start, NULL);
    for (int i = 1; i < ac; i++)
    {
        if (!check_valid_input(av[i]))
            throw std::runtime_error("1 Error : with the argumnet");
        unsigned long long num = atoi(av[i]);
        if (num > INT_MAX)
            throw std::runtime_error("2 Error : with the argumnet");
        std::deque<int>::iterator it = std::find(deq.begin(), deq.end(), (int)num);
        if (it == deq.end())
            deq.push_back((int)num);
        else
            throw std::runtime_error("3 Error : with the argumnet");
    }
    deque_merge_sort(deq);
    gettimeofday(&end, NULL);
    elapsed = (end.tv_sec - start.tv_sec) * 1e6
               + (end.tv_usec - start.tv_usec);

    std::cout << std::fixed << std::setprecision(5)
              << "Time to process a range of "
              << deq.size()
              << " elements with std::deque : "
              << elapsed
              << " us"
              << std::endl;
    if (!std::is_sorted(vec.begin(), vec.end())  ||
    !std::is_sorted(deq.begin(), deq.end()) )
        std::cout << "something went wrong\n";
    else 
        std::cout << "OK\n";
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

void PmergeMe::deque_merge_sort(std::deque<int> &deq)
{
    if (deq.size() <= 1)
        return;

    std::deque<std::pair<int,int> > pairs;
    for (size_t i = 0; i + 1 < deq.size(); i += 2)
    {
        if (deq[i] > deq[i + 1])
            pairs.push_back(std::make_pair(deq[i], deq[i + 1]));
        else
            pairs.push_back(std::make_pair(deq[i + 1], deq[i]));
    }

    bool has_straggler = deq.size() % 2 != 0;
    int straggler = has_straggler ? deq.back() : 0;

    std::deque<int> win;
    for (size_t i = 0; i < pairs.size(); i++)
        win.push_back(pairs[i].first);
    deque_merge_sort(win);
    for (size_t i = 0; i < pairs.size(); i++)
    {
        for (size_t j = 0; j + 1 < pairs.size() - i; j++)
        {
            if (pairs[j].first > pairs[j + 1].first)
                std::swap(pairs[j], pairs[j + 1]);
        }
    }

    deq.clear();
    deq.insert(deq.end(), win.begin(), win.end());

    std::deque<int>::iterator pos = std::lower_bound(deq.begin(), deq.end(), pairs[0].second);
    deq.insert(pos, pairs[0].second);

    std::vector<size_t> jacob = Jacobsthal_sequence(pairs.size());
    std::vector<bool> inserted(pairs.size(), false);
    inserted[0] = true;

    for (size_t j = 2; j < jacob.size(); j++)
    {
        size_t from = jacob[j] < pairs.size() ? jacob[j] : pairs.size() - 1;
        size_t to = jacob[j - 1];

        for (size_t current = from; current >= to; current--)
        {
            if (current < pairs.size() && !inserted[current])
            {
                std::deque<int>::iterator bound = std::lower_bound(deq.begin(), deq.end(), pairs[current].first);
                std::deque<int>::iterator it = std::lower_bound(deq.begin(), bound, pairs[current].second);
                deq.insert(it, pairs[current].second);
                inserted[current] = true;
            }
        }
    }
    if (has_straggler)
    {
        std::deque<int>::iterator it = std::lower_bound(deq.begin(), deq.end(), straggler);
        deq.insert(it, straggler);
    }
}

void PmergeMe::vector_merge_sort(std::vector<int> &vec)
{
    if (vec.size() <= 1)
        return;

    std::vector<std::pair<int,int> > pairs;

    for (size_t i = 0; i + 1 < vec.size(); i += 2)
    {
        if (vec[i] > vec[i + 1])
            pairs.push_back(std::make_pair(vec[i], vec[i + 1]));
        else
            pairs.push_back(std::make_pair(vec[i + 1], vec[i]));
    }

    bool has_straggler = vec.size() % 2 != 0;
    int straggler = has_straggler ? vec.back() : 0;

    std::vector<int> win;
    for (size_t i = 0; i < pairs.size(); i++)
        win.push_back(pairs[i].first);
    vector_merge_sort(win);

    for (size_t i = 0; i < pairs.size(); i++)
    {
        for (size_t j = 0; j + 1 < pairs.size() - i; j++)
        {
            if (pairs[j].first > pairs[j + 1].first)
                std::swap(pairs[j], pairs[j + 1]);
        }
    }
    vec.clear();
    vec.insert(vec.end(), win.begin(), win.end());
    std::vector<int>::iterator pos = std::lower_bound(vec.begin(), vec.end(), pairs[0].second);
    vec.insert(pos, pairs[0].second);

    // Step 5: insert remaining losers via Jacobsthal + bounded binary search
    std::vector<size_t> jacob = Jacobsthal_sequence(pairs.size());
    std::vector<bool> inserted(pairs.size(), false);
    inserted[0] = true;

    for (size_t j = 2; j < jacob.size(); j++)
    {
        size_t from = jacob[j] < pairs.size() ? jacob[j] : pairs.size() - 1;
        size_t to = jacob[j - 1];

        for (size_t current = from; current >= to; current--)
        {
            if (current < pairs.size() && !inserted[current])
            {
                std::vector<int>::iterator bound = std::lower_bound(vec.begin(), vec.end(), pairs[current].first);
                std::vector<int>::iterator it = std::lower_bound(vec.begin(), bound, pairs[current].second);
                vec.insert(it, pairs[current].second);
                inserted[current] = true;
            }
        }
    }
    if (has_straggler)
    {
        std::vector<int>::iterator it = std::lower_bound(vec.begin(), vec.end(), straggler);
        vec.insert(it, straggler);
    }
}