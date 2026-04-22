/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 19:22:39 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/22 13:28:51 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
	private:
		Brain*	brain;
	public:
		Dog();
		Dog(const std::string &idea);
		Dog(const Dog &copy);
		Dog				&operator=(const Dog &other);
		virtual			~Dog();
		virtual void	makeSound() const;
		std::string		get_idea(size_t i) const;
		void			set_idea(size_t i, const std::string &new_idea);
};

#endif
