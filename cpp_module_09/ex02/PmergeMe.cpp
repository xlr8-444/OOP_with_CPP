#include "PmergeMe.hpp"

PmergeMe::PmergeMe() {}

void PmergeMe::sort(char **av, int ac)
{
    // --- VECTOR ---
    gettimeofday(&start, NULL);
    for (int i = 1; i < ac; i++)
    {
        if (!check_valid_input(av[i]))
            throw std::runtime_error(" 1 Error : with the argumnet");
        unsigned long long num = atoi(av[i]);
        if (num > INT_MAX)
            throw std::runtime_error(" 2 Error : with the argumnet");
        vec.push_back((int)num);
    }
    size_t size = vec.size();
    vector_merge_sort(vec);
    gettimeofday(&end, NULL);
    long elapsed = (end.tv_sec - start.tv_sec) * 1e6
               + (end.tv_usec - start.tv_usec);

    std::cout << "Before: ";
    for (int i = 1; i < ac; i++) {
        std::cout << av[i] << " ";
        // if (i == 4 && ac > 6) {
        //     std::cout << "[...]";
        //     break;
        // }
    }
    std::cout << std::endl;

    printer(vec);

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
            throw std::runtime_error("Error : with the argumnet");
        unsigned long long num = atoi(av[i]);
        if (num > INT_MAX)
            throw std::runtime_error("Error : with the argumnet");
        deq.push_back((int)num);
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
    !std::is_sorted(deq.begin(), deq.end())  || size != vec.size()  || size != deq.size())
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

void PmergeMe::printer(std::vector<int> vec)
{
    std::cout << "After: ";
    for (size_t i = 0; i < vec.size(); i++) {
        std::cout << vec[i] << " ";
        // if (i == 3 && vec.size() > 5) {
        //     std::cout << "[...]";
        //     break;
        // }
    }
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

    std::deque<int> win;
    std::deque<std::pair<int,int> > pairs;

    for (size_t i = 0; i + 1 < deq.size(); i += 2)
    {
        if (deq[i] > deq[i + 1])
            pairs.push_back(std::make_pair(deq[i], deq[i + 1]));
        else
            pairs.push_back(std::make_pair(deq[i + 1], deq[i]));
        win.push_back(pairs.back().first);
    }

    bool has_straggler = deq.size() % 2 != 0;
    int straggler = has_straggler ? deq.back() : 0;

    deque_merge_sort(win);

    std::deque<int> losers;
    for (size_t i = 0; i < win.size(); i++) {
        for (size_t j = 0; j < pairs.size(); j++) {
            if (pairs[j].first == win[i]) {
                losers.push_back(pairs[j].second);
                pairs[j].first = -1;
                break;
            }
        }
    }

    deq.clear();
    deq.push_back(losers[0]);
    deq.insert(deq.end(), win.begin(), win.end());
  
    std::vector<bool> inserted(win.size(), false);
    inserted[0] = true;

    std::vector<size_t> jacob = Jacobsthal_sequence(win.size());
    for (size_t j = 2; j < jacob.size(); j++)
    {
        size_t from = jacob[j] < win.size() ? jacob[j] : win.size() - 1;
        size_t to = jacob[j - 1];

        for (size_t current = from; current >= to; current--)
        {
            if (!inserted[current]) {
                std::deque<int>::iterator bound = std::lower_bound(deq.begin(), deq.end(), win[current]);
                std::deque<int>::iterator it = std::lower_bound(deq.begin(), bound, losers[current]);
                deq.insert(it, losers[current]);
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
        
    std::vector<std::pair<int, int> > pairs;
    std::vector<int> winers;
    for (size_t i = 0; i + 1 < vec.size(); i += 2) {
        if (vec[i] < vec[i + 1])
            pairs.push_back(std::make_pair(vec[i + 1], vec[i]));
        else
            pairs.push_back(std::make_pair(vec[i], vec[i + 1]));
        winers.push_back(pairs.back().first);
    }

    bool has_struggle = vec.size() % 2 != 0;
    int struggle = has_struggle ? vec.back() : 0;

    vector_merge_sort(winers);
    
    std::vector<int> losers;
    for (size_t i = 0; i < winers.size(); i++) {
        for (size_t j = 0; j < pairs.size(); j++) {
            if (winers[i] == pairs[j].first) {
                losers.push_back(pairs[j].second);
                pairs[j].first = -1;
                break;
            }
        }
    }
    
    vec.clear();
    vec.push_back(losers[0]);
    vec.insert(vec.end(), winers.begin(), winers.end());

    std::vector<size_t> jacob = Jacobsthal_sequence(winers.size());
    std::vector<bool> inserted(winers.size(), false);
    inserted[0] = true;

    for (size_t j = 2; j < jacob.size(); j++) {
        size_t from = jacob[j] < winers.size() ? jacob[j] : winers.size() - 1;
        size_t to = jacob[j - 1];
    
        for (size_t c = from; c >= to; c--) {
            if (!inserted[c]) {
                std::vector<int>::iterator bound = std::lower_bound(vec.begin(), vec.end(), winers[c]);
                std::vector<int>::iterator it = std::lower_bound(vec.begin(), bound, losers[c]);
                vec.insert(it, losers[c]);
                inserted[c] = true;
            }
        }
    }
    if (has_struggle) {
        std::vector<int>::iterator it = std::lower_bound(vec.begin(), vec.end(), struggle);
        vec.insert(it, struggle);
    }
}