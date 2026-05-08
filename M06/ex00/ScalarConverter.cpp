/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/01 20:24:55 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/15 03:41:56 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
	std::cout << "ScalarConverter Default Constructor called" << std::endl;
}

ScalarConverter::ScalarConverter(const ScalarConverter &src)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = src;
}

ScalarConverter &ScalarConverter::operator=(const ScalarConverter &rhs)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &rhs)
		*this = rhs;
	return (*this);
}

bool	is_nan(std::string str)
{
	if (str == "nan" || str == "nanf" || str == "inf" || str == "inff" || str == "+inf" || str == "-inf" || str == "+inff" || str == "-inff")
		return (1);
	return (0);
}

bool	is_char(std::string str)
{
	if (str.size() == 1)
		return (1);
	return (0);
}

bool    is_integer(std::string str)
{
    int    nb;
    std::istringstream    iss(str);
    iss >> nb;
    return (iss.eof() && !iss.fail());
}

bool    is_double(std::string str)
{
    double    nb;
    std::istringstream    iss(str);
    iss >> nb;
    return (iss.eof() && !iss.fail());
}

bool    is_float(std::string str)
{
    if (str[str.size() - 1] == 'f')
    {
        std::string trimmed = str.substr(0, str.size() - 1);
        float    nb;
        std::istringstream    iss(trimmed);
        iss >> nb;
        return (iss.eof() && !iss.fail());
    }
    return (0);
}

bool	check_decimal(std::string str)
{
	for (long unsigned int i = 0; i <= str.length(); i++)
	{
		if (str[i] == '.')
		{
			while (++i < str.length())
			{
				if (str[i] != '0' && str[i] != 'f')
					return (1);
			}
			return (0);
		}
	}
	return (0);
}

void	nan_converter(std::string str)
{
	if (str == "nan" || str == "nanf")
	{
		std::cout << "char: impossible\n" << "int: impossible\n" << "float: nan\n" << "double: nanf\n" << std::endl;
		return ;
	}
	else if (str.find("-inf") == 0)
	{
		std::cout << "char: impossible\n" << "int: impossible\n" << "float: -inf\n" << "double: -inff\n" << std::endl;
		return ;
	}
	std::cout << "char: impossible\n" << "int: impossible\n" << "float: +inf\n" << "double: +inff\n" << std::endl;
}

void	char_converter(std::string str)
{
	int		nb;
	char	c;
	float	f;
	double	d;
	
	c = str[0];
	nb = static_cast<int>(c);
	f = static_cast<float>(c);
	d = static_cast<double>(c);
	if (c >= 32 && c <= 127)
		std::cout << "char: " << c << std::endl;
	else
	std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: " << nb << std::endl;
	std::cout << "float: " << std::fixed << std::setprecision(0) << f << ".0f" << std::endl;
	std::cout << "double: " << std::fixed << std::setprecision(0) << d << ".0" << std::endl;
}

void	integer_converter(std::string str)
{
	int		nb;
	char	c;
	float	f;
	double	d;
	
	std::istringstream	iss(str);
	iss >> nb;
	c = static_cast<char>(nb);
	f = static_cast<float>(nb);
	d = static_cast<double>(nb);
	if (nb >= 32 && nb <= 127)
		std::cout << "char: " << c << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: " << nb << std::endl;
	std::cout << "float: " << std::fixed << std::setprecision(0) << f << ".0f" << std::endl;
	std::cout << "double: " << std::fixed << std::setprecision(0) << d << ".0" << std::endl;
}

void	float_converter(std::string str)
{
	float	nb;
	char	c;
	int		i;
	double	d;
	
	std::istringstream	iss(str);
	iss >> nb;
	c = static_cast<char>(nb);
	i = static_cast<int>(nb);
	d = static_cast<double>(nb);
	if (nb >= 32 && nb <= 127)
		std::cout << "char: " << c << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: " << i << std::endl;
	if (check_decimal(str))
	{
		std::cout << "float: " << std::fixed << std::setprecision(4) << nb << "f" << std::endl;
		std::cout << "double: " << std::fixed << std::setprecision(4) << d << std::endl;
		return ;
	}
	std::cout << "float: " << std::fixed << std::setprecision(0) << nb << ".0f" << std::endl;
	std::cout << "double: " << std::fixed << std::setprecision(0) << d << ".0" << std::endl;
}

void	double_converter(std::string str)
{
	double	nb;
	char	c;
	int		i;
	float	f;
	
	std::istringstream	iss(str);
	iss >> nb;
	c = static_cast<char>(nb);
	i = static_cast<int>(nb);
	f = static_cast<float>(nb);
	if (nb >= 32 && nb <= 127)
		std::cout << "char: " << c << std::endl;
	else
		std::cout << "char: Non displayable" << std::endl;
	std::cout << "int: " << i << std::endl;
	if (check_decimal(str))
	{
		std::cout << "float: " << std::fixed << std::setprecision(4) << f << "f" << std::endl;
		std::cout << "double: " << std::fixed << std::setprecision(4) << nb << std::endl;
		return ;
	}
	std::cout << "float: " << std::fixed << std::setprecision(0) << f << ".0f" << std::endl;
	std::cout << "double: " << std::fixed << std::setprecision(0) << nb << ".0" << std::endl;
}

void    ScalarConverter::converter(std::string str)
{
    int		type;
	long	check;
    (void)str;

	std::istringstream	iss(str);
	iss >> check;
	if (check > INT_MAX || check < INT_MIN)
	{
		std::cout << "Impossible conversion" << std::endl;
		return ;
	}
    type = 5;
    bool (*check_fuctions[])(std::string str) = {&is_nan, &is_char, &is_integer, &is_double, &is_float};
	void (*convert_fuctions[])(std::string str) = {&nan_converter, &char_converter, &integer_converter, &double_converter, &float_converter};
    for (int i = 0; i < 5; i++)
    {
        if (check_fuctions[i](str))
        {
            type = i;
            break ;
        }
    }
	if (type < 5)
		convert_fuctions[type](str);
	else
		std::cout << "Error: Invalid argument" << std::endl;
}