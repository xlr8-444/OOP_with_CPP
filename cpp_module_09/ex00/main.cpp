


#include "BitcoinExchange.hpp"

int main(int ac, char **av) {
    if (ac != 2 || !av[1]) {
        std::cout << "Error: could not open file." << std::endl;
        return (1);
    }
    std::ifstream file(av[1]);
    if (!file) {
        std::cout << "Error: could not open file." << std::endl;
        return (1);
    }
    std::ifstream database("data.csv");
    if (!database) {
        std::cout << "Error: could not open database file." << std::endl;
        return (1);
    }
    // bool header_line = true;
    std::string line;
    if (!std::getline(database, line))
            std::cout << "database is empty" << std::endl;
    while (std::getline(database, line)) {
        if (line == "\n")
            std::cout << "line is empty" << std::endl;
    }
    return (0);
}