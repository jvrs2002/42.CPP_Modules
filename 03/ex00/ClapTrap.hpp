/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/16 15:49:15 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/17 23:57:44 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <iostream>
# include <string>

class ClapTrap
{
	private:
		std::string		_name;
		std::string		_type;
		unsigned int	_hit_points;
		unsigned int	_energy_points;
		unsigned int	_attack_damage;
		unsigned int	_max_health;
		unsigned int	_attack_cost;
		unsigned int	_repair_cost;
	public:
		ClapTrap();
		ClapTrap(const std::string &name);
		ClapTrap(const ClapTrap &copy);
		virtual ~ClapTrap();
		ClapTrap		&operator=(const ClapTrap &src);
		void			attack(const std::string& target);
		virtual void			takeDamage(unsigned int amount);
		virtual void			beRepaired(unsigned int amount);
};

#endif