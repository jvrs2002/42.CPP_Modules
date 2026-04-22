/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 15:41:20 by joao-vri          #+#    #+#             */
/*   Updated: 2026/03/31 09:18:22 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP
# include <iostream>
# include <string>
# include <iomanip>
# include <ctime>
# include <limits>
# include <sstream>

# define NUMBER_OF_FIELDS 5

class Contact
{
	private:
		std::string	_field[NUMBER_OF_FIELDS];
	public:
		Contact();
		~Contact();
		void	display_field(int field_i, bool trunc) const;
		void	set_field(std::string str, int field_i);
		int		get_trunc_field_size(int field_i) const;
};

#endif
