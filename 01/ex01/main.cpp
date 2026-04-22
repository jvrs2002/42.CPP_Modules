/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/26 16:40:53 by joao-vri          #+#    #+#             */
/*   Updated: 2026/03/27 14:04:12 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	int	number = 0;

	do {
		std::cout << "Enter a number between 1 and 300: ";
		std::cin >> number;
		if (std::cin.eof())
		{
			std::cout << "\nExiting..." << std::endl;
			return 0;
		}
		else if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cout << "Wrong input, try again!\n";
			number = 0;
		}
		else if (number < 1 || number > 300)
			std::cout << "Number should be between 1 and 300, try again!\n";
	} while (number < 1 || number > 300);
	
	std::cout << "Input Zombie's Name: ";
	std::string name;

	do {
		if (!std::getline(std::cin, name)) {
			if (std::cin.eof()) {
				std::cout << "\nExiting..." << std::endl;
				return 0;
			}
		}
	} while (name.empty() == true);

	Zombie *z_horde = zombieHorde(number, name);

	for (int i = 0; i < number; i++)
	{
		std::cout << "Zombie nº" << i + 1 << " ";
		z_horde[i].announce();
	}

	delete[] z_horde;
	return (0);
}