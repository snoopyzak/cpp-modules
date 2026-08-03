#pragma once

#include <iostream>
#include <fstream>
#include <exception>
#include <iomanip>
#include <map>
#include <cstdlib>
#include <cmath>

class BitcoinExchange
{
    public:
        BitcoinExchange();
        BitcoinExchange(const BitcoinExchange& other);
	    BitcoinExchange& operator=(const BitcoinExchange& other);
        ~BitcoinExchange();

};
