/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replacement.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:29:17 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/02 20:18:13 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef REPLACEMENT_HPP
# define REPLACEMENT_HPP

# include <iostream>
# include <fstream>
# include <string>

class Replacement
{
	private:
		std::string _old_str, _new_str;
	public:
		Replacement(const std::string& old_str, const std::string& new_str);
		~Replacement();
		std::string process(const std::string& line);
};

#endif
