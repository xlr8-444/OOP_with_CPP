
#include "BitcoinExchange.hpp"

int main(int ac, char **av) {
    if (ac != 2 || !av[1]) {
        std::cerr << "Error: could not open file." << std::endl;
        return (1);
    }
    try {
        BitcoinExchange Bit;
        Bit.Exchange(av[1]);
    }
    catch (std::exception &ex) {
        std::cerr << ex.what() << std::endl;
    }
    return (0);
}
