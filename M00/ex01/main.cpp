/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:31:45 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/19 05:30:59 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"
#include "Contact.hpp"

void	ft_exit(int sig)
{
	(void)sig;
	exit (0);
}

void	signals(void)
{
	signal(SIGINT, ft_exit);
}

int main(int ac, char **av)
{
	PhoneBook PhoneBook;
	std::string	str;
	int	i;

	signals();
	i = 0;
	std::cout << "Welcome to my Phonebook" << std::endl;
	while (1)
	{
		std::cout << std::endl;
		std::cout << "Please enter a command listed below" << std::endl;
		std::cout << "<ADD> to add a new contact" << std::endl;
		std::cout << "<SEARCH> to search a contact" << std::endl;
		std::cout << "<EXIT> to leave the program" << std::endl;
		std::cout << std::endl;
		if (!std::getline(std::cin, str))
		{
			std::cout.flush();
			return (0);
		}
		if (!str.compare("ADD"))
		{
			PhoneBook.CreateContact(i);
			i++;
			if (i == 8)
				i = 0;
		}
		else if (!str.compare("SEARCH"))
			PhoneBook.SearchContact();
		else if (!str.compare("EXIT"))
		{
			std::cout << "Good bye!" << std::endl;
			sleep(2);
			break ;
		}
		else
			std::cout << "Wrong command!" << std::endl;
	}
	return (0);
}