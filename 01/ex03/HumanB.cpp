/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:52:02 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/08 16:47:03 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(std::string name) : _name(name)
{
	
}

HumanB::~HumanB()
{
	
}

void	HumanB::attack()
{
	if (_weapon_b == NULL)
		std::cout << _name << " attacks with their fist" << std::endl;
	else
		std::cout << _name << " attacks with their " << _weapon_b->getType() << std::endl;
}

void	HumanB::setWeapon(Weapon &new_weapon)
{
	_weapon_b = &new_weapon;
}
