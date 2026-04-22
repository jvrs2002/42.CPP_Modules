/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Replacement.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:29:09 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/02 17:33:49 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Replacement.hpp"

Replacement::Replacement(const std::string& old_str, const std::string& new_str)
	: _old_str(old_str),
	  _new_str(new_str)
{
}

Replacement::~Replacement()
{
}

std::string Replacement::process(const std::string& line)
{
	if (_old_str.empty()) {
		return line;
	}

	std::string result;
	size_t current_pos = 0;
	size_t found_pos = 0;

	while ((found_pos = line.find(_old_str, current_pos)) != std::string::npos) 
	{
		result += line.substr(current_pos, found_pos - current_pos);
		result += _new_str;
		current_pos = found_pos + _old_str.length();
	}

	result += line.substr(current_pos);
	return result;
}
