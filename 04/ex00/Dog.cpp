/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 19:22:37 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/21 17:10:19 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog") // default constructor
{
	std::cout << "[Dog] default constructor called." << std::endl;
}

Dog::Dog(const Dog &copy) : Animal(copy)// copy constructor
{
	std::cout << "[Dog] copy constructor for type: " << copy._type << "." << std::endl;
}

Dog::~Dog() // destructor
{
	std::cout << "[Dog] type: " << _type << " has been destroyed!" << std::endl;
}

Dog&	Dog::operator=(const Dog &other)
{

	std::cout << "[Dog] assignment operator: changing type from " 
			  << this->_type << " to " << other._type << "." << std::endl;

	if (this != &other) {
		Animal::operator=(other);
	}

	return *this;
}

void	Dog::makeSound() const
{
	if (_type != "Dog") {
		std::cout << "This Dog has no sound." << std::endl;
		return ;
	}

	std::cout << "Woof Woof!" << std::endl;
}
