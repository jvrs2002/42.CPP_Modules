/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 19:22:34 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/22 13:28:51 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal
{
	private:
		Brain*	brain;
	public:
		Cat();
		Cat(const std::string &idea);
		Cat(const Cat &copy);
		Cat				&operator=(const Cat &other);
		virtual			~Cat();
		virtual void	makeSound() const;
		std::string		get_idea(size_t i) const;
		void			set_idea(size_t i, const std::string &new_idea);
};

#endif
