/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 19:22:22 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/21 22:08:31 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat") // default constructor
{
	std::cout << "[Cat] default constructor called." << std::endl;
}

Cat::Cat(const Cat &copy)  : Animal(copy)// copy constructor
{
	std::cout << "[Cat] copy constructor for type: " << copy._type << "." << std::endl;
}

Cat::~Cat() // destructor
{
	std::cout << "[Cat] type: " << _type << " has been destroyed!" << std::endl;
}

Cat&	Cat::operator=(const Cat &other)
{

	std::cout << "[Cat] assignment operator: changing type from " 
			  << this->_type << " to " << other._type << "." << std::endl;

	if (this != &other) {
		Animal::operator=(other);
	}

	return *this;
}

void	Cat::makeSound() const
{
	if (_type != "Cat") {
		std::cout << "This Cat has no sound." << std::endl;
		return ;
	}

	std::cout << "Meow Meow!" << std::endl;
}
