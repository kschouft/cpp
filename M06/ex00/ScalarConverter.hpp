/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/01 20:25:03 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/15 03:26:27 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALAR_CONVERTER_HPP
#define SCALAR_CONVERTER_HPP

#include <iostream>
#include <limits.h>
#include <sstream>
#include <iomanip>

class ScalarConverter
{
private:
	ScalarConverter();
	ScalarConverter(std::string name);
	ScalarConverter(const ScalarConverter &src);
	~ScalarConverter();
	
	ScalarConverter &operator=(const ScalarConverter &rhs);

public:
	static void	converter(std::string str);
};




#endif