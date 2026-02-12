


#include "BitcoinExchange.hpp"




int main(int ac, char **av) {
    if (ac != 2 || !av[1]) {
        std::cout << "Error: could not open file." << std::endl;
        return (1);
    }
    BitcoinExchange Bit;
    Bit.Exchange(av[1]);
    return (0);
}