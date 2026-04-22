/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 01:16:28 by joao-vri          #+#    #+#             */
/*   Updated: 2026/03/31 14:41:34 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : _number_contacts(0), _index(0)
{
}

PhoneBook::~PhoneBook()
{
}

bool	PhoneBook::add_contact()
{
	const std::string field_names[] = {"First Name", "Last Name", "Nickname", "Phone Number", "Darkest Secret"};

	for (int i=0; i < 5; i++) {
		std::string	temp;
		while (temp.empty())
		{
			std::cout << field_names[i] << ": ";
			if (!std::getline(std::cin, temp))
				return (false);
			if (temp.empty())
				std::cout << "\nFIELD CANNOT BE EMPTY, TYPE AGAIN!\n\n";
		}
		_contacts[_index].set_field(temp, i);
	}

	++_index;
	if (_index == MAX_CONTACTS)
		_index = 0;
	if (_number_contacts < MAX_CONTACTS)
		_number_contacts++;
	return (true);
}

void	PhoneBook::display_all_contacts()
{
	const std::string field_names[] = {"INDEX", "FIRST NAME", "LAST NAME", "NICKNAME"};
	int	whitespaces = 0;

	std::cout << std::string(53, '-') << "\n";
	std::cout << "|";

	for (int i = Index; i <= NickName; i++)
	{
		whitespaces = 12 - field_names[i].size();
		
		std::cout << std::setw(whitespaces / 2) << ""
				<< field_names[i] 
				<< std::setw(whitespaces / 2 + whitespaces % 2) << ""
				<< "|"; 
	}

	std::cout << std::endl;
	std::cout << std::string(53, '-') << "\n";

	for (int i=0; i < _number_contacts; i++) {
		std::cout << "|     "<< i + 1 << "      |";
		for(int field_i=FirstName - 1; field_i <= NickName - 1; field_i++) {
			whitespaces = 12 - _contacts[i].get_trunc_field_size(field_i);
			std::cout << std::setw(whitespaces / 2) << "";
			_contacts[i].display_field(field_i, true);
			std::cout << std::setw(whitespaces / 2 + whitespaces % 2) << "" << "|";
		}
		std::cout << "\n";
		std::cout << std::string(53, '-') << "\n";
	}
}

void	PhoneBook::display_specific_contact(int contact_i)
{
	const std::string field_names[] = {"First Name", "Last Name", "NickName", "Phone Number", "Darkest Secret"};

	for (int i = Index; i < DarkestSecret; i++) {
		std::cout << field_names[i] << ": ";
		_contacts[contact_i].display_field(i, false);
		std::cout << std::endl;
	}
}

bool	PhoneBook::is_all_numeric(const std::string &input)
{
	for (std::string::const_iterator s = input.begin(); s != input.end(); ++s)
	{
		if (!std::isdigit(*s))
			return (false);
	}

	return (true);
}

bool	PhoneBook::search_contact()
{
	int	selected_index;
	std::string	input;
	
	if (_number_contacts == 0) {
		std::cout << "NO CONTACTS ON THE LIST, ADD SOMEONE FIRST!" << std::endl;
		return true;
	}
	display_all_contacts();

	do {
		selected_index = 0;
		std::cout << "\nSelect Index: ";
		if (!std::getline(std::cin, input))
			return (false);
		if (input.empty())
			continue ;
		bool is_valid = is_all_numeric(input);
		if (is_valid == false)
		{
			std::cout << "\nINVALID INDEX, SELECT AGAIN!\n";
			continue ;
		}
		std::cout << "\n";
		std::stringstream ss(input);
		ss >> selected_index;
		if (selected_index < 1 || selected_index > _number_contacts)
			std::cout << "INDEX OUT OF RANGE, SELECT AGAIN!\n";
	} while (selected_index < 1 || selected_index > _number_contacts);

	display_specific_contact(selected_index - 1);
	return true;
}
