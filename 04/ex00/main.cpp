/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:20:44 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/22 17:11:54 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << "\n";

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;

	std::cout << "\n";

	i->makeSound(); //will output the cat sound!
	j->makeSound(); //will output the dog sound!
	meta->makeSound(); //will output the animal weird noise!

	std::cout << "\n";

	const WrongAnimal* k = new WrongCat();
	const WrongCat* l = new WrongCat();

	std::cout << "\n";

	k->makeSound(); // will output the animal kwown sound!
	l->makeSound(); // will output the wrongcat sound!

	std::cout << "\n";

	delete meta;
	delete j;
	delete i;
	delete k;
	delete l;
}