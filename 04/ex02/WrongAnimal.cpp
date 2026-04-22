/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 17:44:03 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/21 17:54:18 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("Unknown WrongAnimal") // default constructor
{
	std::cout << "[WrongAnimal] default constructor called." << std::endl;
}

WrongAnimal::WrongAnimal(const std::string &type) : _type(type) // parametrized constructor
{
	std::cout << "[WrongAnimal] parameterized constructor called for type: " << _type << "." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &copy) : _type(copy._type) // copy constructor
{
	std::cout << "[WrongAnimal] copy constructor for type: " << copy._type << "." << std::endl;
}

WrongAnimal::~WrongAnimal() // destructor
{
	std::cout << "[WrongAnimal] type: " << _type << " has been destroyed!" << std::endl;
}

WrongAnimal&	WrongAnimal::operator=(const WrongAnimal &other)
{

	std::cout << "[WrongAnimal] assignment operator: changing type from " 
			  << this->_type << " to " << other._type << "." << std::endl;

	if (this != &other) {
		this->_type = other._type;
	}

	return *this;
}

void	WrongAnimal::makeSound() const
{
	if (_type == "Unknown WrongAnimal") {
		std::cout << "This WrongAnimal has no sound." << std::endl;
		return ;
	}

	std::cout << "Some WrongAnimal made the wrong noise." << std::endl;
}

const std::string&	WrongAnimal::getType() const
{
	return _type;
}
