/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 17:13:16 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/16 01:05:04 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : _fixed_number(0)
{
}

Fixed::Fixed(const int number) : _fixed_number(number << _fract_bits)
{
}

Fixed::Fixed(const float number) : _fixed_number(roundf(number * (1 << _fract_bits)))
{
}

Fixed::Fixed(const Fixed &copy)
{
	*this = copy;
}

Fixed::~Fixed()
{
}

Fixed	&Fixed::operator=(const Fixed &src)
{
	if (this != &src)
		this->_fixed_number = src.getRawBits();

	return *this;
}

bool	Fixed::operator>(const Fixed &src) const
{
	return this->getRawBits() > src.getRawBits();
}

bool	Fixed::operator<(const Fixed &src) const
{
	return this->getRawBits() < src.getRawBits();
}

bool	Fixed::operator>=(const Fixed &src) const
{
	return this->getRawBits() >= src.getRawBits();
}

bool	Fixed::operator<=(const Fixed &src) const
{
	return this->getRawBits() <= src.getRawBits();
}

bool	Fixed::operator==(const Fixed &src) const
{
	return this->getRawBits() == src.getRawBits();
}

bool	Fixed::operator!=(const Fixed &src) const
{
	return this->getRawBits() != src.getRawBits();
}

Fixed	Fixed::operator+(const Fixed &src) const
{
	Fixed	res;

	res.setRawBits(this->getRawBits() + src.getRawBits());
	return res;
} 

Fixed	Fixed::operator-(const Fixed &src) const
{
	Fixed	res;

	res.setRawBits(this->getRawBits() - src.getRawBits());
	return res;
}

Fixed	Fixed::operator*(const Fixed &src) const
{
	Fixed res;

	long long temp = (long long)this->getRawBits() * src.getRawBits();
	res.setRawBits((int)(temp >> _fract_bits));
	return res;
}

Fixed Fixed::operator/(const Fixed &src) const
{
	Fixed res;

	long long temp = (long long)this->getRawBits() << _fract_bits;
	res.setRawBits((int)(temp / src.getRawBits()));
	return res;
}

Fixed	&Fixed::operator++(void)
{
	this->_fixed_number++;
	return *this;
}

Fixed Fixed::operator++(int)
{
	Fixed temp(*this);
	this->_fixed_number++;
	return temp;
}

Fixed	&Fixed::operator--(void)
{
	this->_fixed_number--;
	return *this;
}

Fixed	Fixed::operator--(int)
{
	Fixed temp(*this);
	this->_fixed_number--;
	return temp;
}

int	Fixed::getRawBits() const
{
	return this->_fixed_number;
}

void	Fixed::setRawBits(int const raw)
{
	this->_fixed_number = raw;
}

float	Fixed::toFloat() const
{
	return (float)_fixed_number / (1 << _fract_bits);
}

int	Fixed::toInt() const
{
	return _fixed_number >> _fract_bits;
}

std::ostream	&operator<<(std::ostream &out, const Fixed &value)
{
	out << value.toFloat();
	return out;
}

Fixed	&Fixed::min(Fixed &a, Fixed &b)
{
	return (a < b) ? a : b;
}

const	Fixed &Fixed::min(const Fixed &a, const Fixed &b)
{
	return (a < b) ? a : b;
}

Fixed	&Fixed::max(Fixed &a, Fixed &b)
{
	return (a > b) ? a : b;
}

const Fixed	&Fixed::max(const Fixed &a, const Fixed &b)
{
	return (a > b) ? a : b;
}
