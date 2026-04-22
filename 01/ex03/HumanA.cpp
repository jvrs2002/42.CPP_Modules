/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/30 18:52:05 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/08 16:46:51 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string name, Weapon &weapon) : _weapon_a(weapon), _name(name)
{
	
}

HumanA::~HumanA()
{
	
}

void	HumanA::attack()
{
	std::cout << _name << " attacks with their " << _weapon_a.getType() << std::endl;
}
