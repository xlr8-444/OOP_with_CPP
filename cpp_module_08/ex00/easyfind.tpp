// dependent names.
// by default, C++ assumes that dependent names refer to values,
//  not types. So without typename, the compiler would interpret 
// T::iterator as a static member variable, not a type.

template <typename T, typename I>
typename T::iterator easyfind(T &a, I b) {
    typename T::iterator it = std::find(a.begin(), a.end(), b);
    if (it == a.end())
        throw std::out_of_range("Value not found");
    return it;
}
