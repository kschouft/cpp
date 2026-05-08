/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:32:56 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/19 09:17:45 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

using namespace std;

int	main()
{
	std::string str = "HI THIS IS BRAIN";
	std::string *stringPTR = &str;
	std::string	&stringREF = str;

	cout << "memory adress of str       = " << hex << &str << endl;
	cout << "memory adress of stringPTR = " << hex << stringPTR << endl;
	cout << "memory adress of stringREF = " << hex << &stringREF << endl;
	cout << endl;
	cout << "str value                  = " << str << endl;
	cout << "value pointed by stringPTR = " << *stringPTR << endl;
	cout << "value pointed by stringREF = " << stringREF << endl;
}