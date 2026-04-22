/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joao-vri <joao-vri@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 12:22:20 by joao-vri          #+#    #+#             */
/*   Updated: 2026/03/31 10:42:25 by joao-vri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
# include "Contact.hpp"

# define MAX_CONTACTS 8

class PhoneBook
{
	private:
		Contact	_contacts[MAX_CONTACTS];
		int	_number_contacts;
		int	_index;
		enum e_field {
			Index,
			FirstName,
			LastName,
			NickName,
			PhoneNumber,
			DarkestSecret,
			FIELD_COUNT
		};
	public:
		PhoneBook();
		~PhoneBook();

		bool	add_contact();
		void	display_all_contacts();
		void	display_specific_contact(int contact_i);
		bool	is_all_numeric(const std::string &input);
		bool	search_contact();
};

#endif
