#include <iostream>

class BitcoinExchange
{
private:
    int _index;
public:
    BitcoinExchange();
    BitcoinExchange(int _index);
    BitcoinExchange(const BitcoinExchange &src);
    BitcoinExchange &operator =(const BitcoinExchange &src);
    ~BitcoinExchange();
};
