/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 18:49:06 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/18 03:33:04 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("Unknown", "FragTrap", 100, 100, 30)
{
	std::cout << _type << " " << _name << " has been constructed!" << std::endl;
}

FragTrap::FragTrap(const std::string &name) : ClapTrap(name, "FragTrap", 100, 100, 30)
{
	std::cout << _type << " " << _name << " has been constructed!" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other) 
{
	std::cout << _type << " " << _name << " has been copied!" << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap " << _name << " destroyed!" << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
	std::cout << _type << " " << _name << " assignment operator called." << std::endl;

	if (this != &other)
		ClapTrap::operator=(other);
	return *this;
}

void FragTrap::highFivesGuys(void)
{
	if (this->_hit_points == 0) {
		std::cout << this->_type << " " << this->_name << " is already dead!" << std::endl;
		return ;
	}
	
	std::cout << _type << " " << _name << " is requesting a high five!" << std::endl;
}