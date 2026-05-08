/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   BitcoinExchange.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/07 05:37:33 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/07 05:37:34 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BITCOIN_EXCHANGE_HPP
#define BITCOIN_EXCHANGE_HPP

#include <iostream>
#include <fstream>
#include <cstring>
#include <sstream>
#include <map>
#include <iomanip>

class BitcoinExchange
{
private:
	std::map<int, double>	values;
	int						_date;
	double					_value;

public:
	BitcoinExchange();
	BitcoinExchange(BitcoinExchange &src);
	~BitcoinExchange();
	BitcoinExchange &operator=(BitcoinExchange &rhs);

	void	reset();
	int		addDate(std::string year, std::string month, std::string day, std::string &line);
	int		addValue(float value);
	void	printValue();
	int		date_check(std::string &line);
	int		value_check(std::string &line);
	void	format_check(std::string &line);
	void	parsing(char *input);
};

#endif