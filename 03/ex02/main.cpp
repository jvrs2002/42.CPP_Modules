/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 00:39:30 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/18 03:28:58 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int	main(void)
{
	FragTrap	slytherin("Malfoy");
	FragTrap	voldemort(slytherin);
	FragTrap	snape = voldemort;
	ScavTrap	lupin("Lupin");

	slytherin.highFivesGuys();

	slytherin.attack("Harry");
	slytherin.attack("Hermione");
	slytherin.attack("Weasley");

	slytherin.takeDamage(99);
	slytherin.attack("target");
	slytherin.takeDamage(12);
	slytherin.beRepaired(10);
	slytherin.attack("target");
	slytherin.takeDamage(12);
	slytherin.highFivesGuys();

	voldemort.beRepaired(12);
	snape.attack("Dumbledore");
	lupin.guardGate();

	return 0;
}