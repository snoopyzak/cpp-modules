#include "Fixed.hpp"

const int Fixed::fractional_bits = 8;

Fixed::Fixed(): _fixed_point(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed &Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		this->_fixed_point = other.getRawBits();
	return *this;
}

int		Fixed::getRawBits( void ) const
{
	return this->_fixed_point;
}

void	Fixed::setRawBits( int const raw )
{
	this->_fixed_point = raw;
}

Fixed::Fixed(const int _int_value)
{
	std::cout << "Int constructor called" << std::endl;
	_fixed_point = _int_value << fractional_bits;
}

Fixed::Fixed(const float _float_value)
{
	std::cout << "Float constructor called" << std::endl;
	_fixed_point = roundf(_float_value * (1 << fractional_bits));
}

float	Fixed::toFloat( void ) const
{
	return static_cast<float>(_fixed_point) / (1 << fractional_bits);
}

int		Fixed::toInt( void ) const
{
	return _fixed_point >> fractional_bits;
}

std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
	out << fixed.toFloat();
	return out;
}
