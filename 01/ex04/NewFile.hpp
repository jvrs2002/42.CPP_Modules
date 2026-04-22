/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   NewFile.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:30:52 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/02 20:08:38 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef NEWFILE_HPP
# define NEWFILE_HPP

# include <iostream>
# include <fstream>
# include <string>

	class NewFile
	{
	private:
		std::ofstream _new_file;
	public:
		NewFile(const std::string &new_file_name);
		~NewFile();
		bool	write_line_file(const std::string &line);
};

#endif
