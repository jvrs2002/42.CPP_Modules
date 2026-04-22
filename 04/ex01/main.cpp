/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/21 15:20:44 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/22 13:57:07 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

# define NUMBER_OF_ANIMALS 2
# define IDEA_TO_CHANGE 3 // up to 99

int main()
{
	std::cout << "DEEP COPY TEST\n" << std::endl;

	std::cout << "DOG TEST\n" << std::endl;

	Dog deep_dog = Dog();
	{
		Dog tmp_dog;
		tmp_dog = deep_dog;
		tmp_dog.set_idea(IDEA_TO_CHANGE, "funny");
		std::cout << "\nDog's Original Idea: " << deep_dog.get_idea(IDEA_TO_CHANGE) << std::endl;
		std::cout << "Dog's New Idea:      " << tmp_dog.get_idea(IDEA_TO_CHANGE) << "\n" << std::endl;
	}

	std::cout << "\nCAT TEST\n" << std::endl;

	Cat deep_cat = Cat();
	{
		Cat tmp_cat(deep_cat);
		tmp_cat.set_idea(IDEA_TO_CHANGE, "funny");
		std::cout << "\nCat's Original Idea: " << deep_cat.get_idea(IDEA_TO_CHANGE) << std::endl;
		std::cout << "Cat's New Idea:      " << tmp_cat.get_idea(IDEA_TO_CHANGE) << "\n" << std::endl;
	}

	std::cout << "\nARRAY TEST\n" << std::endl;

	Animal* crazy[NUMBER_OF_ANIMALS];

	for (int i = 0; i < NUMBER_OF_ANIMALS; i++) {
		if (i % 2)
			crazy[i] = new Cat();
		else
			crazy[i] = new Dog();
	}
	
	for (int i = 0; i < NUMBER_OF_ANIMALS; i++)
		delete crazy[i];

	std::cout << "\nANIMAL NOT ABSTRACT TEST\n" << std::endl;

	Animal animal = Animal();
	animal.~Animal();

	std::cout << "\nANIMAL NOT ABSTRACT TEST FINISHED\n" << std::endl;
}