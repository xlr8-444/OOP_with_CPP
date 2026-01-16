
template <typename T>
typename T::iterator easyfind(T &a, int b) {
    for (typename T::iterator i = a.begin(); i != a.end(); i++) {
        if (*i == b)
            return i;
    }
    throw std::out_of_range("Value not found");
}
