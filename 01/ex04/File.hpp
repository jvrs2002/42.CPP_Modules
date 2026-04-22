/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   File.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 16:25:22 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/02 15:33:39 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FILE_HPP
# define FILE_HPP

# include <iostream>
# include <fstream>
# include <string>

class File
{
	private:
		std::ifstream	_file;
	public:
		File(const std::string &file_name);
		~File();
		bool	check_validity();
		bool	check_open() const;
		bool	read_file_line(std::string &line);
};

#endif
