/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/27 15:18:32 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/17 21:59:54 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cstdlib>

int	main(void)
{
	std::string	brain = "HI THIS IS BRAIN";
	std::string	*stringPTR = &brain;
	std::string	&stringREF = brain;

	std::cout << "Brain's memory address: " << &brain << "\n";
	std::cout << "stringPTR's memory address: " << stringPTR << "\n";
	std::cout << "stringREF's memory address: " << &stringREF << "\n";

	std::cout << std::endl;

	std::cout << "Brain's value: " << brain << "\n";
	std::cout << "stringPTR's value: " << *(stringPTR) << "\n";
	std::cout << "stringREF's value: " << stringREF << std::endl;

	return 0;
}
