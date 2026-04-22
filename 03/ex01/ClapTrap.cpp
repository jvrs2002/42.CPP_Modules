/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 15:57:20 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/18 03:09:08 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name, std::string type, unsigned int hp, unsigned int ep, unsigned int ad) : _name(name),
_type(type), _hit_points(hp), _energy_points(ep), _attack_damage(ad),
_max_health(hp), _attack_cost(1), _repair_cost(1)
{
	std::cout << "ClapTrap base for " << _type << " " << _name << " initialized." << std::endl;
}

ClapTrap::ClapTrap() : _name("Default"), _type("ClapTrap"),
_hit_points(10), _energy_points(10), _attack_damage(0),
_max_health(10), _attack_cost(1), _repair_cost(1)
{
	std::cout << _type << " " << _name << " is watching the battle!" << std::endl;
}

ClapTrap::ClapTrap(const std::string &name) : _name(name), _type("ClapTrap"),
_hit_points(10), _energy_points(10), _attack_damage(0),
_max_health(10), _attack_cost(1), _repair_cost(1)
{
	std::cout << _type << " " << _name << " has arrived at the battle!" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &copy)
{
	std::cout << "ClapTrap Copy constructor called." << std::endl;
	*this = copy;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << _name << " destroyed!" << std::endl;
}

ClapTrap&	ClapTrap::operator=(const ClapTrap &other)
{
	if(this != &other) {
		this->_attack_damage = other._attack_damage;
		this->_energy_points = other._energy_points;
		this->_hit_points = other._hit_points;
		this->_name = other._name;
		this->_max_health = other._max_health;
		this->_attack_cost = other._attack_cost;
		this->_repair_cost = other._repair_cost;
		this->_type = other._type;
	}

	std::cout << "ClapTrap " << this->_name << " copied." << std::endl;
	return *this;
}

void	ClapTrap::attack(const std::string& target)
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
	std::cout << _energy_points << " | " << this->_type << " " << this->_name << " attacks " << target
			  << ", causing " << this->_attack_damage << " points of damage!" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (_hit_points == 0) {
		std::cout << _type << " " << _name << " is already dead, this is pure cruelty!" << std::endl;
		return ;
	}

	if (amount > _hit_points) {
		amount = _hit_points;
		_hit_points = 0;
	}

	else
		_hit_points -= amount;
	std::cout << _type << " " << _name << " was attacked, receiving "
			  << amount << " points of damage!" << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (_hit_points == 0) {
		std::cout << _type << " " << _name << " is already dead and can't be repaired!" << std::endl;
		return ;
	}

	if (_energy_points < _repair_cost) {
		std::cout << _type << " " << _name << " is too tired to repair itself!" 
				  << " Required EP: " << _repair_cost << " | Current: "
				  << _energy_points << std::endl;;
		return ;
	}

	if (_hit_points == _max_health) {
		std::cout << _type << " " << _name << " is already at max health!" << std::endl;
		return ;
	}

	if (amount == 0) {
		std::cout << _type << " " << _name << " did not recover health (amount was 0)!" << std::endl;
		return ;
	}

	if (amount > _max_health - _hit_points)
		amount = _max_health - _hit_points;

	_hit_points += amount;
	_energy_points -= _repair_cost;
	std::cout << _energy_points << " | " << _type << " " << _name << " is being repared, recovering " << amount
			  << " hit points!" << std::endl;
}
