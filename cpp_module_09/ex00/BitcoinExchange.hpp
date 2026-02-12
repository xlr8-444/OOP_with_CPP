#ifndef BITCOINEXCHANGE_HPP
#define BITCOINEXCHANGE_HPP


#include <iostream>
#include <fstream>
#include <sstream>
#include <map>
#include <map>
#include <cstdlib>

class BitcoinExchange {
    private : 
        std::map<std::string , double> DataBase;
        public : 
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange &other);
        ~BitcoinExchange();
        BitcoinExchange &operator=(const BitcoinExchange &other);
        bool pars_date(std::string date);
        bool is_str_digit(std::string str);
        bool valid_character(std::string str);
        void Exchange(std::string av);
};



#endif