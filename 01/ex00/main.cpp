/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 16:40:53 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/08 16:35:45 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

static std::string	get_zombie_name(std::string input_type)
{
	std::string	name;

	do {
		std::cout << "Input " << input_type << " Zombie's Name: ";
		if (!getline(std::cin, name)){
			if (std::cin.eof()) {
				std::cout << "\nExiting..." << std::endl;
				exit(0);
			}
		}
	} while (name.empty() == true);

	return name;
}

int	main(void)
{
	std::string	name;
	std::string	input;

	name = get_zombie_name("Stack");
	std::cout << "\n";
	randomChump(name);
	std::cout << std::endl;
	name.clear();

	name = get_zombie_name("Heap");
	Zombie* z = newZombie(name);

	do {
		do {
			std::cout << "\n1. Announce Zombie\n2. Kill Zombie\n" << "Pick a Number: ";
			if (!getline(std::cin, input)){
				if (std::cin.eof()) {
					std::cout << "\nKilling Zombie and Exiting...\n" << std::endl;
					delete z;
					return 0;
				}
			}
		} while (input.empty() == true || (input != "1" && input != "2"));
		if (input == "1") {
			std::cout << "\n";
			z->announce();
		}
	} while (input != "2");

	std::cout << std::endl;
	delete z;
	return (0);
}
