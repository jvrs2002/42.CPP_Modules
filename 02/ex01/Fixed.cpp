/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 17:13:16 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/16 01:25:51 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

Fixed::Fixed() : _fixed_number(0)
{
	std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const int number) : _fixed_number(number << _fract_bits)
{
	std::cout << "Int constructor called" << std::endl;
}

Fixed::Fixed(const float number) : _fixed_number(roundf(number * (1 << _fract_bits)))
{
	std::cout << "Float constructor called" << std::endl;
}

Fixed::Fixed(const Fixed &copy)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = copy;
}

Fixed &Fixed::operator=(const Fixed &src)
{
	std::cout << "Copy assignment operator called" << std::endl;

	if (this != &src)
		this->_fixed_number = src.getRawBits();

	return *this;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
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

std::ostream &operator<<(std::ostream &out, const Fixed &value)
{
	out << value.toFloat();
	return out;
}
