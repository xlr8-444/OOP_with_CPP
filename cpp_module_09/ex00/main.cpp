


#include "BitcoinExchange.hpp"
#include <map>
#include <cstdlib>


bool pars_database_date(std::string date) {
    std::string str_day, str_month, str_year;
    str_year = date.substr(0, 4);
    if (date[4] != '-')
        return false;
    str_month = date.substr(5, 7);
    if (date[7] != '-')
        return false;
    str_day = date.substr(8, date.length());
    int int_day, int_month, int_year;
    if (str_day.is || str_month || str_year)
        return false;
    int_day = std::atoi();
    return (true);
}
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
    bool header_line = true;
    double value;
    std::string line, date,split_value;
    std::map<std::string, double> MyMap;
    while(std::getline(database, line)) {
        if (header_line && line == "date,exchange_rate") {
            header_line = false;
            continue;
        }
        date = line.substr(0 , 10);
        split_value = line.substr(11, line.length());
        char *endptr;
        value  = std::strtod(split_value.c_str(), &endptr);
        if (*endptr != '\0') {
            std::cout << "something wrong with the database" << std::endl ;
            file.close(), database.close();
            return 1;
        }
        if (!pars_database_date(date)) {
            return (0);
        }
        MyMap[date] = value;
    }
    for (std::map<std::string , double>::iterator pair = MyMap.begin(); pair != MyMap.end(); pair++) {
        std::cout << "{" << pair->first << "} , {" << pair->second << "}" <<std::endl;
    }
    return (0);
}