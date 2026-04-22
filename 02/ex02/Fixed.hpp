/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 17:13:18 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/15 23:51:05 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>
# include <cmath>

class Fixed
{
	private:
		int	_fixed_number;
		const static int	_fract_bits = 8;
	public:
		Fixed();
		Fixed(const Fixed &copy); // copy constructor
		Fixed(const int number); // int constructor
		Fixed(const float number); // float constructor
		~Fixed();
		Fixed	&operator=(const Fixed &src);
		bool	operator>(const Fixed &src) const;
		bool	operator<(const Fixed &src) const;
		bool	operator>=(const Fixed &src) const;
		bool	operator<=(const Fixed &src) const;
		bool	operator==(const Fixed &src) const;
		bool	operator!=(const Fixed &src) const;
		Fixed	operator+(const Fixed &src) const;
		Fixed	operator-(const Fixed &src) const;
		Fixed	operator*(const Fixed &src) const;
		Fixed	operator/(const Fixed &src) const;
		Fixed	&operator++(void);
		Fixed	operator++(int);
		Fixed	&operator--(void);
		Fixed	operator--(int);
		int		getRawBits(void) const;
		void	setRawBits(int const raw);
		float	toFloat(void) const;
		int		toInt(void) const;
		static Fixed	&min(Fixed &a, Fixed &b); // normal version
		static const Fixed	&min(const Fixed &a, const Fixed &b); // const version
		static Fixed	&max(Fixed &a, Fixed &b); // normal version
		static const Fixed	&max(const Fixed &a, const Fixed &b); // const version
};

std::ostream &operator<<(std::ostream &out, const Fixed &value);

#endif