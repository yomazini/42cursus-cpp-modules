#include "Fixed.hpp"

Fixed::Fixed(const int nmr)
{
	std::cout << "Int constructor called " << std::endl;
	this->_fixedPointValue = nmr << _fractionalBits;
}

Fixed::Fixed() : _fixedPointValue(0)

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
	if (&other != this)
		this->_fixedPointValue = other.getRawBits();
	return *this;
}

Fixed::Fixed(const float nmr)
{
	std::cout << "Float contructor Called " << std::endl;
	this->_fixedPointValue = roundf(nmr * (1 << _fractionalBits));
}

float Fixed::toFloat(void) const
{
	return (float)this->_fixedPointValue / (float)(1 << _fractionalBits);
}

int Fixed::toInt(void) const
{
	return this->_fixedPointValue >> _fractionalBits;
}

std::ostream &operator<<(std::ostream &out, const Fixed &c)
{
	out << c.toFloat();
	return out;
}

int Fixed::getRawBits(void) const
{
	return this->_fixedPointValue;
}
void Fixed::setRawBits(int const raw)
{
	this->_fixedPointValue = raw;
}
