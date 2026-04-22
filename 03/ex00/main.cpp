/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 00:39:30 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/17 18:37:04 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap	Dead("Ben");
	ClapTrap	Tired(Dead);
	ClapTrap	Healthy = Tired;

	std::cout << "\nDead ClapTrap\n" << std::endl;

	Dead.attack("Unknown");
	Dead.beRepaired(3);
	Dead.takeDamage(10);
	Dead.takeDamage(1);
	Dead.beRepaired(3);
	Dead.attack("Unknown");

	std::cout << "\nTired ClapTrap\n" << std::endl;

	Tired.beRepaired(3);
	Tired.takeDamage(1);
	Tired.beRepaired(0);

	for (int i = 0; i < 10; i++)
		Tired.attack("Unknown 2");

	Tired.attack("Unknown");
	Tired.takeDamage(5);
	Tired.attack("Unknown");
	Tired.beRepaired(3);

	std::cout << "\nHealthy ClapTrap\n" << std::endl;

	Healthy.beRepaired(1);
	Healthy.takeDamage(2);
	Healthy.beRepaired(1);
	Healthy.beRepaired(5);
	Healthy.beRepaired(1);
	Healthy.takeDamage(9);
	for (int i = 0; i < 9; i++)
		Healthy.beRepaired(1);
}