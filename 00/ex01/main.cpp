/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:12:37 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/07 12:33:28 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int	main()
{
	PhoneBook	book;

	while (true) {
		std::string	input;
		std::cout << "\nCommands Available: ADD, SEARCH, EXIT.\n" << "Enter a Command: ";
		if (!std::getline(std::cin, input))
			return (0);
		std::cout << "\n";
		if (input.compare("ADD") == 0) {
			if (book.add_contact() == false)
				return (0);
		}
		else if (input.compare("SEARCH") == 0) {
			if (book.search_contact() == false)
				return (0);
		}
		else if (input.compare("EXIT") == 0)
			return (0);
		else
			std::cout << "Invalid input, select again.\n";
	}
}
