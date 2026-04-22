/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 16:15:54 by joao-vri          #+#    #+#             */
/*   Updated: 2026/03/31 10:36:48 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact()
{
	
}

Contact::~Contact()
{
	
}

void	Contact::display_field(int field_i, bool trunc) const
{
	const std::string& field = _field[field_i];
	if (field.size() > 10 && trunc == true)
		std::cout << field.substr(0, 9) + ".";
	else
		std::cout << field;
}

void	Contact::set_field(std::string str, int field_i)
{
	if (str.empty())
		return ;
	_field[field_i] = str;
}

int		Contact::get_trunc_field_size(int field_i) const
{
	int	trunc_field_size = _field[field_i].size();

	if (trunc_field_size > 10)
		return (10);
	return (trunc_field_size);
}
