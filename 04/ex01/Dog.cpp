/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 19:22:37 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/22 13:32:54 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog() : Animal("Dog") // default constructor
{
	std::cout << "[Dog] default constructor called." << std::endl;

	brain = new Brain();
}

Dog::Dog(const std::string &idea) // parametrized constructor
{
	std::cout << "[Dog] parameterized constructor called for type: " << _type << "." << std::endl;

	brain = new Brain();
	
	for (int i = 0; i < 100; i++) {
		brain->set_idea(i, idea);
	}
}

Dog::Dog(const Dog &copy) : Animal(copy)// copy constructor
{
	std::cout << "[Dog] copy constructor for type: " << copy._type << "." << std::endl;

	this->brain = new Brain(*copy.brain);
}

Dog::~Dog() // destructor
{
	delete brain;

	std::cout << "[Dog] type: " << _type << " has been destroyed!" << std::endl;
}

Dog&	Dog::operator=(const Dog &other)
{

	std::cout << "[Dog] assignment operator: changing type from " 
			  << this->_type << " to " << other._type << "." << std::endl;

	if (this != &other) {
		Animal::operator=(other);
		*(this->brain) = *(other.brain);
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

std::string	Dog::get_idea(size_t i) const
{
	if (i >= 100) {
		std::string error = "";
		return error;
	}

	return brain->get_idea(i);
}

void	Dog::set_idea(size_t i, const std::string &new_idea)
{
	if (i >= 100) {
		std::cout << "Error: Brain idea index out of bounds (" << i << ")" << std::endl;
		return ;
	}

	brain->set_idea(i, new_idea);
}
