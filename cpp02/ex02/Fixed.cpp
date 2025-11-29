#include "Fixed.hpp"

Fixed::Fixed(const int nmr)
{
	this->_fixedPointValue = nmr << _fractionalBits;
}

Fixed::Fixed() : _fixedPointValue(0)

{
}

Fixed::Fixed(const Fixed &other)
{
	*this = other;
}

Fixed::~Fixed()
{
}

Fixed &Fixed::operator=(const Fixed &other)
{
	if (&other != this)
		this->_fixedPointValue = other.getRawBits();
	return *this;
}

Fixed::Fixed(const float nmr)
{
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
bool Fixed::operator>(const Fixed &other) const
{
	return this->_fixedPointValue > other._fixedPointValue;
}

bool Fixed::operator<(const Fixed &other) const
{
	return this->_fixedPointValue < other._fixedPointValue;
}

bool Fixed::operator>=(const Fixed &other) const
{
	return this->_fixedPointValue >= other._fixedPointValue;
}

bool Fixed::operator<=(const Fixed &other) const
{
	return this->_fixedPointValue <= other._fixedPointValue;
}

bool Fixed::operator!=(const Fixed &other) const
{
	return this->_fixedPointValue != other._fixedPointValue;
}

bool Fixed::operator==(const Fixed &other) const
{
	return this->_fixedPointValue == other._fixedPointValue;
}

Fixed Fixed::operator+(const Fixed &other) const
{
	Fixed Res;
	Res.setRawBits(this->_fixedPointValue + other._fixedPointValue);
	return Res;
}

Fixed Fixed::operator-(const Fixed &other) const
{
	Fixed Res;
	Res.setRawBits(this->_fixedPointValue - other._fixedPointValue);
	return Res;
}

Fixed Fixed::operator*(const Fixed &other) const
{
	Fixed Res;
	long long tem = (long long)this->_fixedPointValue * (long long)other._fixedPointValue;
	Res.setRawBits(tem >> _fractionalBits);
	return Res;
}

Fixed Fixed::operator/(const Fixed &other) const
{
	Fixed Res;
	long long tmp = (long long)this->_fixedPointValue << _fractionalBits;
	Res.setRawBits(tmp / other._fixedPointValue);
	return Res;
}

Fixed &Fixed::operator++()
{
	this->_fixedPointValue++;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed tmp = *this;
	this->_fixedPointValue++;
	return tmp;
}

Fixed &Fixed::operator--()
{
	this->_fixedPointValue-- ;
	return *this;
}

Fixed Fixed::operator--(int)
{
	Fixed tmp = *this;
	this->_fixedPointValue--;
	return tmp;
}


Fixed &Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return a;
	return b;
}
const Fixed &Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return a;
	return b;
}

Fixed &Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return a;
	return b;
}
const Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return a;
	return b;
}