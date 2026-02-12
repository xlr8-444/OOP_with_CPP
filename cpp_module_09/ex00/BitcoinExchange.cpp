#include "BitcoinExchange.hpp"


BitcoinExchange::BitcoinExchange() {
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange &other) {
    this->operator=(other);
}


BitcoinExchange &BitcoinExchange::operator=(const BitcoinExchange &other) {
    if (this != &other) {
        DataBase = other.DataBase;
    }
    return *this;
}

BitcoinExchange::~BitcoinExchange() {

}


bool BitcoinExchange::valid_character(std::string str) {
    int i = 0;
    while (str[i]) {
        if (str[i] != ' ' && str[i] != '-' && str[i] != '|' && str[i] != '.' && !std::isdigit(str[i])) {
            return false;
        }
        i++;
    }
    return true;
}

bool BitcoinExchange::is_str_digit(std::string str) {
    int i = 0;
    while (str[i]) {
        if (!std::isdigit(str[i]))
            return false;
        i++;
    }
    return (true);
}




bool BitcoinExchange::pars_date(std::string date) {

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
    if (int_year < 2008 || int_day < 1 || int_month < 1)
        return false;
    if  ((int_year % 400 == 0) || (int_year % 4 == 0 && int_year % 100 != 0)) {
        days_per_month[1] = 29;
    }
    if (days_per_month[int_month - 1] < int_day)
        return (false);
    return (true);
}



void BitcoinExchange::Exchange(std::string av) {
    std::ifstream file(av.c_str());
    if (!file) {
        std::cout << "Error: could not open file." << std::endl;
        exit(1);
    }
    std::ifstream data_file("data.csv");
    if (!data_file) {
        std::cout << "Error: could not open data_file file." << std::endl;
        exit(1);
    }
    double price;
    std::string data_line, date,split_value;
    while(std::getline(data_file, data_line)) {
        if (data_line.length() == 0)
            continue ;
        date = data_line.substr(0 , 10);
        split_value = data_line.substr(11, data_line.length() - 10);
        char *endptr;
        price  = std::strtod(split_value.c_str(), &endptr);
        DataBase[date] = price;
    }
    data_file.close();
    bool header = true;
    double amount;
    std::string in_between, str_1, str_2, str_3, line;
    while (std::getline(file, line)) {
        if (line.empty())
            continue;
        if (header == true) {
            std::istringstream input_header(line);
            input_header >> str_1 >> str_2 >> str_3;
            if (str_1 == "date" && str_2 == "|" && str_3 == "value") {
                header = false;
                continue;
            }
        }
        if (line.length() < 14 || !valid_character(line)) {
            std::cout <<  "1 Error: bad input => " << line << std::endl;
            continue;
        }
        int words_counter = 0;
        int words = 0;
        std::istringstream input_line(line);
        input_line >> date >> in_between >> split_value;
        while (input_line >> words)
            words_counter++;
        if (in_between != "|" || words_counter != 0) {
            std::cout <<  "2 Error: bad input => " << line << std::endl;
            continue;
        }
        if (!pars_date(date)) {
            std::cout <<  "3 Error: bad input => " << line << std::endl;
            continue;
        }
        char *endptr;
        amount  = std::strtod(split_value.c_str(), &endptr);
        if (*endptr != '\0') {
            std::cout <<  "4 Error: bad input => " << line << std::endl;
            continue ;        
        }
        if (amount < 0 || split_value[0] == '-') {
            std::cout <<  "5 Error: not a positive number." << std::endl;
            continue;
        }
        if (amount > 1000) {
            std::cout <<  "6 Error: too large number." << std::endl;
            continue;
        }
        std::map<std::string, double>::iterator it = DataBase.upper_bound(date);
        if (it == DataBase.begin()) {
            std::cout << "7 Error: no exchange rate available for date " << date << std::endl;
            continue;
        }
        --it;
        std::cout << date << " => " << amount << " = " << amount * it->second << std::endl;
    }
}
