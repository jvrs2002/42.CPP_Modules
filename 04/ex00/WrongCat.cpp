/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 17:43:23 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/21 17:53:42 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat") // default constructor
{
	std::cout << "[WrongCat] default constructor called." << std::endl;
}

WrongCat::WrongCat(const std::string &type) : WrongAnimal(type) // parametrized constructor
{
	std::cout << "[WrongCat] parameterized constructor called for type: " << _type << "." << std::endl;
}

WrongCat::WrongCat(const WrongCat &copy)  : WrongAnimal(copy)// copy constructor
{
	std::cout << "[WrongCat] copy constructor for type: " << copy._type << "." << std::endl;
}

WrongCat::~WrongCat() // destructor
{
	std::cout << "[WrongCat] type: " << _type << " has been destroyed!" << std::endl;
}

WrongCat&	WrongCat::operator=(const WrongCat &other)
{

	std::cout << "[WrongCat] assignment operator: changing type from " 
			  << this->_type << " to " << other._type << "." << std::endl;

	if (this != &other) {
		WrongAnimal::operator=(other);
	}

	return *this;
}

void	WrongCat::makeSound() const
{
	if (_type != "WrongCat") {
		std::cout << "This WrongCat has no sound." << std::endl;
		return ;
	}

	std::cout << "Moo Moo!" << std::endl;
}
