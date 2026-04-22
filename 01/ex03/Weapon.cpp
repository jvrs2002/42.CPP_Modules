/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/28 18:13:46 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/08 16:44:00 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string type) : _type(type)
{
	
}

Weapon::~Weapon()
{
	
}

const std::string&	Weapon::getType() const
{
	return (_type);
}

void	Weapon::setType(const std::string &new_type)
{
	if (new_type.empty())
		return ;
	
	_type = new_type;
}
