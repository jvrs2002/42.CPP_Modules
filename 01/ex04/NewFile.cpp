/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   NewFile.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:30:43 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/02 15:06:25 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "NewFile.hpp"

NewFile::NewFile(const std::string &new_file_name)
{
	_new_file.open(new_file_name.c_str());
}

NewFile::~NewFile()
{
	_new_file.close();
}

bool	NewFile::write_line_file(const std::string &line)
{
	_new_file << line << "\n";
	return _new_file.good();
}
