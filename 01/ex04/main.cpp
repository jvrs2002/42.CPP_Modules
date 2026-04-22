/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/31 17:28:04 by joao-vri          #+#    #+#             */
/*   Updated: 2026/04/08 17:28:09 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "File.hpp"
#include "NewFile.hpp"
#include "Replacement.hpp"

// this is nothing
// more than a
// mere test

// this is nothnothing
// morenothingthan a
// mernothing test

// nothintestg

// hellonothingtest

static void	print_args_error(char *program_name)
{
	std::cerr << "Error: Invalid number of arguments.\n";
	std::cerr << "Usage: " << program_name << " <filename> <string1> <string2>\n";
}

int main(int argc, char* argv[])
{
	if (argc != 4) {
		print_args_error(argv[0]);
		return 1;
	}

	std::string filename = argv[1];
	std::string str1 = argv[2];
	std::string str2 = argv[3];

	if (filename.empty() || str1.empty() || str2.empty())
	{
		print_args_error(argv[0]);
		return 1;
	}

	File	file(filename);

	if (!file.check_open() || !file.check_validity())
	{
		std::cerr << "Error: Couldn't open " << filename << ".\n";
		return 1;
	}

	NewFile	newfile(filename.append(".replace"));
	Replacement	replacement(str1, str2);
	std::string	line;

	while (file.read_file_line(line))
		newfile.write_line_file(replacement.process(line));
}
