/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 00:39:30 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/18 03:04:34 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int	main(void)
{
	ScavTrap	slytherin("Malfoy");
	ScavTrap	voldemort(slytherin);
	ScavTrap	snape = voldemort;

	slytherin.guardGate();
	slytherin.guardGate();
	slytherin.guardGate();

	slytherin.attack("Harry");
	slytherin.attack("Hermione");
	slytherin.attack("Weasley");

	slytherin.takeDamage(99);
	slytherin.attack("target");
	slytherin.takeDamage(12);
	slytherin.beRepaired(10);
	slytherin.attack("target");
	slytherin.takeDamage(12);

	voldemort.beRepaired(12);
	snape.attack("Dumbledore");

	return 0;
}