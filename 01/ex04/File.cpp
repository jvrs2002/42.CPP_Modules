/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   File.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 16:25:53 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/02 20:21:49 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "File.hpp"

File::File(const std::string &file_name)
{
	_file.open(file_name.c_str(), std::ifstream::in);
}

File::~File()
{
	_file.close();
}

bool	File::check_open() const
{
	return _file.is_open();
}

bool	File::check_validity()
{
	if (!_file.good())
		return false;

	char	first_char = _file.peek();

	if (first_char == std::char_traits<char>::eof())
		return false;

	if (first_char == '\0')
		return false;

	return true;
}

bool	File::read_file_line(std::string &line)
{
	return std::getline(_file, line) ? true : false;
}
