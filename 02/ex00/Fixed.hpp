/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 17:13:18 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/06 21:13:42 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>

class Fixed
{
private:
	int	_fixed_number;
	const static int	_fract_bits = 8;
public:
	Fixed();
	Fixed(const Fixed &copy);
	~Fixed();
	Fixed	&operator=(const Fixed &src);
	int		getRawBits(void) const;
	void	setRawBits(int const raw);
};

#endif
