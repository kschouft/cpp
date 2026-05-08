/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:31:43 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 07:31:44 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_H
# define CONTACT_H
#include <iostream>
#include <stdlib.h>

class Contact{
private:
	int			index;
	std::string FirstName;
	std::string LastName;
	std::string NickName;
	std::string Number;
	std::string Secret;

public:
	Contact(void);
	void MakeContact(int i);
	void PrintContacts(void);
	void PrintContact(void);
};

#endif