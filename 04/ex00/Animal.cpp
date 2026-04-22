/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 18:01:52 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/21 17:40:26 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : _type("Unknown Animal") // default constructor
{
	std::cout << "[Animal] default constructor called." << std::endl;
}

Animal::Animal(const std::string &type) : _type(type) // parametrized constructor
{
	std::cout << "[Animal] parameterized constructor called for type: " << _type << "." << std::endl;
}

Animal::Animal(const Animal &copy) : _type(copy._type) // copy constructor
{
	std::cout << "[Animal] copy constructor for type: " << copy._type << "." << std::endl;
}

Animal::~Animal() // destructor
{
	std::cout << "[Animal] type: " << _type << " has been destroyed!" << std::endl;
}

Animal&	Animal::operator=(const Animal &other)
{

	std::cout << "[Animal] assignment operator: changing type from " 
			  << this->_type << " to " << other._type << "." << std::endl;

	if (this != &other) {
		this->_type = other._type;
	}

	return *this;
}

void	Animal::makeSound() const
{
	if (_type == "Unknown Animal") {
		std::cout << "This Animal has no sound." << std::endl;
		return ;
	}

	std::cout << "Some animal made a weird noise." << std::endl;
}

const std::string&	Animal::getType() const
{
	return _type;
}
