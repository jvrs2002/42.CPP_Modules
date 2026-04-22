/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 15:37:34 by joao-vri          #+#    #+#             */
/*   Updated: 2025/11/25 20:05:31 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <cctype>
#include <iostream>
#include <cstring>

void	print_uppercase_strs(char **args)
{
	for (int n = 0; args[n]; n++)
		for (int i = 0; args[n][i]; i++)
			std::cout << (char)std::toupper(args[n][i]);
	std::cout << std::endl;
}

int	main(int ac, char **av)
{
	if (ac == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
	else
		print_uppercase_strs(av + 1);
	return 0;
}
