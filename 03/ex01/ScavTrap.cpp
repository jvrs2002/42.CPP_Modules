/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 18:49:06 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/18 03:08:22 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap("Unknown", "ScavTrap", 100, 50, 20),
_guard_gate_mode(false)
{
	std::cout << _type << " " << _name << " has been constructed!" << std::endl;
}

ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name, "ScavTrap", 100, 50, 20),
_guard_gate_mode(false)
{
	std::cout << _type << " " << _name << " has been constructed!" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other) 
{
	this->_guard_gate_mode = other._guard_gate_mode;
	std::cout << _type << " " << _name << " has been copied!" << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap " << _name << " destroyed!" << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	std::cout << _type << " " << _name << " assignment operator called." << std::endl;

	if (this != &other)
	{
		ClapTrap::operator=(other);
		this->_guard_gate_mode = other._guard_gate_mode;
	}
	return *this;
}

void	ScavTrap::attack(const std::string& target)
{
	if (target.empty())
		return ;

	if (this->_hit_points == 0) {
		std::cout << this->_type << " " << this->_name << " is already dead!" << std::endl;
		return ;
	}

	if (this->_energy_points < _attack_cost) {
		std::cout << this->_type << " " << this->_name << " is too tired to attack!"
				  << " Required EP: " << _attack_cost << " | Current: "
				  << this->_energy_points << std::endl;
		return ;
	}

	this->_energy_points -= _attack_cost;
	std::cout << _energy_points << " | " << this->_type << " " << this->_name << " blasts " << target
			  << ", causing " << this->_attack_damage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate() 
{
	this->_guard_gate_mode = !this->_guard_gate_mode;

	std::cout << _type << " " << _name;

	if (this->_guard_gate_mode)
		std::cout << " has entered Gate Keeper mode!" << std::endl;
	else
		std::cout << " has exited Gate Keeper mode!" << std::endl;
}