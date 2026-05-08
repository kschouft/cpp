/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:31:50 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 07:31:51 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

bool IsNum(const std::string &str) {
    for (int i = 0; i < str.length(); ++i)
	{
        if (!isdigit(str[i]))
            return false;
    }
    return true;
}

void	PhoneBook::CreateContact(int i)
{
	std::cout << std::endl;
	PhoneBook::MyContact[i].MakeContact(i);
}

void	PhoneBook::SearchContact(void)
{
	std::string str;
	int			value;

	for (int i = 0; i < 8; ++i)
	{
		PhoneBook::MyContact[i].PrintContacts();
	}
	std::cout << std::endl;
	std::cout << "Please enter the index of the desired contact" << std::endl;
	while (1)
	{
		if (!std::getline(std::cin, str))
		{
			std::cout.flush();
			exit (0) ;
		}
		if (!IsNum(str))
			std::cout << "Please enter a numeric value!" << std::endl;
		else
		{
			value = atoi(str.c_str());
			if (value < 1 || value > 8)
				std::cout << "Please enter a value from 1 to 8" << std::endl;
			else
			{
				std::cout << std::endl;
				PhoneBook::MyContact[value - 1].PrintContact();
				sleep(3);
				break ;
			}
		}
	}
}