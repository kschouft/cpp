/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 00:26:29 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/12 00:31:20 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef P_MERGE_ME_HPP
#define P_MERGE_ME_HPP
#include <iostream>
#include <sstream>
#include <algorithm>
#include <list>
#include <vector>
#include <ctime>
#include <cstdlib>
#include <iomanip>


class PmergeMe
{
private:
	std::list<int>		_lst;
	std::vector<int>	_vec;
	double				_timelst;
	double				_timevec;
	
public:
	PmergeMe();
	PmergeMe(int ac, char **av);
	PmergeMe(PmergeMe &src);
	~PmergeMe();
	PmergeMe &operator=(PmergeMe &rhs);

	bool				is_integer(std::string str);
	int					jacobsthalNumber(int k);
	void				sortVector(int ac, char **av);
	void				sortList(int ac, char **av);
	void				init(int ac, char **av);

};

#endif