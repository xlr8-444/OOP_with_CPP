


#include "BitcoinExchange.hpp"
#include <map>
#include <cstdlib>


bool is_str_digit(std::string str) {
    int i = 0;
    while (str[i]) {
        if (!std::isdigit(str[i]))
            return false;
        i++;
    }
    return (true);
}

bool pars_date(std::string date) {

    int days_per_month[12] = {
        31,  // January
        28,  // February (adjusted for leap year below)
        31,  // March
        30,  // April
        31,  // May
        30,  // June
        31,  // July
        31,  // August
        30,  // September
        31,  // October
        30,  // November
        31   // December
    };
    if (date.length() < 10)
        return false;
    
    std::string str_day, str_month, str_year;
    str_year = date.substr(0, 4);
    if (date[4] != '-')
        return false;
    str_month = date.substr(5, 2);
    if (date[7] != '-')
        return false;
    str_day = date.substr(8, date.length());
    int int_day, int_month, int_year;
    if (!is_str_digit(str_day) || !is_str_digit(str_month) || !is_str_digit(str_year))
        return false;
    int_day = std::atoi(str_day.c_str());
    int_month = std::atoi(str_month.c_str());
    int_year = std::atoi(str_year.c_str());
    if (int_year > 2026 || int_day < 1 || int_month < 1)
        return false;
    if  ((int_year % 4 == 0 && int_year % 100 != 0) || (int_year % 400 == 0)) {
        days_per_month[1] = 29;
    }
    if (days_per_month[int_month - 1] < int_day)
        return (false);
    return (true);
}

bool valid_character(std::string str) {
    int i = 0;
    while (str[i]) {
        if (str[i] != ' ' && str[i] != '-' && str[i] != '|' && str[i] != '.' && !std::isdigit(str[i])) {
            return false;
        }
        i++;
    }
    return true;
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
    double price;
    std::string line, date,split_value;
    std::map<std::string, double> MyMap;
    while(std::getline(database, line)) {
        if (line.length() == 0)
            continue;
        date = line.substr(0 , 10);
        split_value = line.substr(11, line.length() - 10);
        char *endptr;
        price  = std::strtod(split_value.c_str(), &endptr);
        MyMap[date] = price;
    }
    database.close();
    bool header = true;
    double amount;
    std::string in_between;
    while (std::getline(file, line)) {
        if (line.empty())
            continue;
        if (header == true && line == "date | value") {
            header = false;
            continue;
        }
        if (line.length() < 14 || !valid_character(line)) {
            std::cout <<  "Error: bad input => " << line << std::endl;
            continue;
        }
        date = line.substr(0 , 10);
        in_between = line.substr(10, 3);
        if (in_between != " | ") {
            std::cout <<  "Error: bad input => " << line << std::endl;
            continue;
        }
        split_value = line.substr(13);
        if (!pars_date(date)) {
            std::cout <<  "Error: bad input => " << line << std::endl;
            continue;
        }
        char *endptr;
        amount  = std::strtod(split_value.c_str(), &endptr);
        if (*endptr != '\0') {
            std::cout <<  "Error: bad input => " << line << std::endl;
            continue ;        
        }
        if (amount < 0 || split_value[0] == '-') {
            std::cout <<  "Error: not a positive number." << std::endl;
            continue;
        }
        if (amount > 1000) {
            std::cout <<  "Error: too large number." << std::endl;
            continue;
        }
        std::map<std::string, double>::iterator it = MyMap.upper_bound(date);
        if (it == MyMap.begin()) {
            std::cout << "Error: no exchange rate available for date " << date << std::endl;
            continue;
        }
        --it;
        std::cout << date << " => " << amount << " = " << amount * it->second << std::endl;
    }
    return (0);
}