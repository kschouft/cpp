/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 05:37:31 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/07 05:37:32 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

BitcoinExchange::BitcoinExchange()
{
	std::ifstream	input_file("data.csv", std::ifstream::in);

	if (!input_file)
	{
		std::cerr << "Error while opening : " << "data.csv" << std::endl;
		return ;
	}
	std::string	buffer;
	while (getline(input_file, buffer, '\n'))
	{
		int			date = 0;
		double		value = 0;
		for (int i = 0; i < 11; i++)
		{
			if (buffer[i] >= '0' && buffer[i] <= '9')
				date = date * 10 + buffer[i] - '0';
		}
		std::stringstream ss(buffer.substr(11));
    	ss >> value;
		this->values[date] = value;
	}
}

BitcoinExchange::BitcoinExchange(BitcoinExchange &src)
{
	this->values = src.values;
	this->_date = src._date;
	this->_value = src._value;
}

BitcoinExchange::~BitcoinExchange()
{
}

BitcoinExchange &BitcoinExchange::operator=(BitcoinExchange &rhs)
{
	if (this != &rhs)
	{
		this->values = rhs.values;
		this->_date = rhs._date;
		this->_value = rhs._value;
	}
	return (*this);
}

void	BitcoinExchange::reset()
{
	this->_date = 0;
	this->_value = 0;
}

int		BitcoinExchange::addDate(std::string year, std::string month, std::string day, std::string &line)
{
	int	y;
	int	m;
	int	d;
	int	total;
	std::string	tmp;
	
	std::stringstream ss1(year);
	ss1 >> y;
	std::stringstream ss2(month);
	ss2 >> m;
	std::stringstream ss3(day);
	ss3 >> d;
	if (y < 0 || m < 0 || m > 12 || d < 0 || d > 31)
	{
		std::cout << "Error: invalid date => " << line.substr(0, 10) << std::endl;
		return (0);
	}
	tmp = year + month + day;
	std::stringstream ss4(tmp);
	ss4 >> total;
	this->_date = total;
	std::map<int, double>::iterator it = this->values.begin();
	it++;
	if (this->_date < it->first)
	{
		std::cout << "Error: date too early => " << line.substr(0, 10) << std::endl;
		return (0);
	}
	return (1);
}

int		BitcoinExchange::addValue(float value)
{
	if (value < 0)
	{
		std::cout << "Error: not a positive number." << std::endl;
		return (0);
	}
	this->_value = value;
	return (1);
}

void	BitcoinExchange::printValue()
{
	std::map<int, double>::iterator it = this->values.begin();
	double	tmp = 0;
	double	res = 0;

	while (it != values.end())
	{
		if (it->first > this->_date)
			break ;
		tmp = it->second;
		it++;
	}
	res = tmp * this->_value;
	if (res < 1000)
		std::cout << std::setprecision(2) << res << std::endl;
	else
		std::cout << std::setprecision(10) << res << std::endl;
}

int		BitcoinExchange::date_check(std::string &line)
{
	std::string	year;
	std::string month;
	std::string	day;

	if (line[4] == '-' && line[7] == '-' && line[10] == ' ')
	{
		year = line.substr(0, 4);
		for (int i = 0; i < 4; i++)
		{
			if (!std::isdigit(year[i]))
				return (0);
		}
		month = line.substr(5, 2);
		for (int i = 0; i < 2; i++)
		{
			if (!std::isdigit(month[i]))
				return (0);
		}
		day = line.substr(8, 2);
		for (int i = 0; i < 2; i++)
		{
			if (!std::isdigit(day[i]))
				return (0);
		}
	}
	if (!this->addDate(year, month, day, line))
		return (0);
	return (1);
}

int		BitcoinExchange::value_check(std::string &line)
{
	std::string	trimed;
	float		value;

	if (line[12] != ' ')
		return (0);
	trimed = line.substr(13);
	std::stringstream iss(trimed);
	iss >> value;
	if (value > 1000)
	{
		std::cout << "Error: too large a number" << std::endl;
		return (0);
	}
	if (this->addValue(value))
		return (1);
	return (0);
}

void	BitcoinExchange::format_check(std::string &line)
{
	if (line == "date | value")
		return ;
	this->reset();
	if ((line.size() < 14) || (line[11] != '|'))
	{
		std::cout << "Error: bad input => " << line << std::endl;
		return ;
	}
	if (!date_check(line) || !value_check(line))
		return ;
	std::cout << line.substr(0, 10) << " => ";
	std::cout << std::setprecision(4) << this->_value << " = ";
	BitcoinExchange::printValue();
}

void	BitcoinExchange::parsing(char *input)
{
	std::ifstream	input_file(input, std::ifstream::in);
	if (!input_file)
	{
		std::cerr << "Error while opening : " << input << std::endl;
		return ;
	}
	std::string	buffer;
	while (getline(input_file, buffer, '\n'))
		format_check(buffer);
}