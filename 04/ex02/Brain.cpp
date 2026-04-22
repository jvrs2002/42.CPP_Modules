/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 20:25:24 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/21 22:49:39 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "[Brain] default constructor called." << std::endl;

	for (int i = 0; i < 100; i++) {
		_ideas[i] = "instinct";
	}
}

Brain::Brain(const Brain &copy)
{
	std::cout << "[Brain] copy constructor called." << std::endl;

	for (int i = 0; i < 100; i++) {
		this->_ideas[i] = copy._ideas[i];
	}
}

Brain::~Brain()
{
	std::cout << "[Brain] has been destroyed!" << std::endl;
}

Brain&	Brain::operator=(const Brain &other)
{
	std::cout << "[Brain] assignment operator called." << std::endl;

	if (this != &other) {
		for (int i = 0; i < 100; i++) {
			this->_ideas[i] = other._ideas[i];
		}
	}

	return *this;
}

std::string	Brain::get_idea(size_t i) const
{
	if (i >= 100) {
		std::string error = "";
		return error;
	}

	return _ideas[i];
}

void	Brain::set_idea(size_t i, const std::string &new_idea)
{
	if (i >= 100) {
		std::cout << "Error: Brain idea index out of bounds (" << i << ")" << std::endl;
		return ;
	}

	_ideas[i] = new_idea;
}
