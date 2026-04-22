/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/02 20:36:27 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/08 17:17:55 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

static void	clean_buffer()
{
	std::cin.clear();
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int	main()
{
	Harl	harl;


	std::cout << "Available Input: DEBUG, INFO, WARNING, ERROR.\n";
	
	std::string	input;
	while (true) {
		std::cout << "Input: ";
		if (!getline(std::cin, input))
		{
			if (std::cin.eof())
			{
				std::cout << "Failed: End of File reached.\n";
				return (0);
			}
			else if (std::cin.bad())
				std::cout << "Failed: Critical system error.\n";
			else if (std::cin.fail())
				std::cout << "Failed: Logical error or buffer mismatch.\n";
			clean_buffer();
		}
		if (input.empty())
			continue ;
		harl.complain(input);
	}
}
