/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:31:52 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/19 05:26:00 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_H
# define PHONEBOOK_H
#include <iostream>
#include <unistd.h>
#include <signal.h>
#include "Contact.hpp"

class PhoneBook{
private:
	Contact MyContact[8];
public:
	void CreateContact(int i);
	void SearchContact(void);
};

#endif