/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 19:22:22 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/22 13:33:12 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat() : Animal("Cat") // default constructor
{
	std::cout << "[Cat] default constructor called." << std::endl;
	
	brain = new Brain();
}

Cat::Cat(const std::string &idea) : Animal("Cat") // parametrized constructor
{
	std::cout << "[Cat] parameterized constructor called for type: " << _type << "." << std::endl;

	brain = new Brain();
	
	for (int i = 0; i < 100; i++) {
		brain->set_idea(i, idea);
	}
}

Cat::Cat(const Cat &copy)  : Animal(copy)// copy constructor
{
	std::cout << "[Cat] copy constructor for type: " << copy._type << "." << std::endl;
	
	this->brain = new Brain(*copy.brain);
}

Cat::~Cat() // destructor
{
	delete brain;

	std::cout << "[Cat] type: " << _type << " has been destroyed!" << std::endl;
}

Cat&	Cat::operator=(const Cat &other)
{

	std::cout << "[Cat] assignment operator: changing type from " 
			  << this->_type << " to " << other._type << "." << std::endl;

	if (this != &other) {
		Animal::operator=(other);
		*(this->brain) = *(other.brain);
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

std::string	Cat::get_idea(size_t i) const
{
	if (i >= 100) {
		std::string error = "";
		return "error";
	} // talvez retornar so ""

	return brain->get_idea(i);
}

void	Cat::set_idea(size_t i, const std::string &new_idea)
{
	if (i >= 100) {
		std::cout << "Error: Brain idea index out of bounds (" << i << ")" << std::endl;
		return ;
	}

	brain->set_idea(i, new_idea);
}
