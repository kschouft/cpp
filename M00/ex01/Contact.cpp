/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:31:40 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 07:31:41 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact(void)
{
	this->index = -1;
}

void	sort_string(std::string str)
{
	if (str.length() > 10)
	{
		str.resize(9);
		std::cout << str << std::flush;
		std::cout << ".";
	}
	else
	{
		for (int i = 0; i < 10 - str.length(); ++i)
			std::cout << ' ' << std::flush;
		std::cout << str << std::flush;
	}
}

void	Contact::MakeContact(int i)
{
	this->index = i + 1;
	std::cout << "Please enter the first name" << std::endl;
	if (!std::getline(std::cin, this->FirstName))
		exit (0);
	std::cout << "Please enter the last name" << std::endl;
	if (!std::getline(std::cin, this->LastName))
		exit (0);
	std::cout << "Please enter the nick name" << std::endl;
	if (!std::getline(std::cin, this->NickName))
		exit (0);
	std::cout << "Please enter the number" << std::endl;
	if (!std::getline(std::cin, this->Number))
		exit (0);
	std::cout << "Please enter his darkest secret" << std::endl;
	if (!std::getline(std::cin, this->Secret))
		exit (0);
}

void	Contact::PrintContacts(void)
{
	if (this->index >= 0)
	{
		std::cout << this->index << "|" << std::flush;
		sort_string(this->FirstName);
		std::cout << "|" << std::flush;
		sort_string(this->LastName);
		std::cout << "|" << std::flush;
		sort_string(this->NickName);
		std::cout << std::endl;
	}
}

#include <cstdio>

void	Contact::PrintContact(void)
{
	if (this->index < 0)
	{
		std::cout << "This contact is empty" << std::endl;
		return ;
	}
	std::cout << "index : " << this->index << std::endl;
	std::cout << "First name : " << this->FirstName << std::endl;
	std::cout << "Last name : " << this->LastName << std::endl;
	std::cout << "Nick name : " << this->NickName << std::endl;
	std::cout << "Number : " << this->Number << std::endl;
	std::cout << "Darkest secret : " << this->Secret << std::endl;
}