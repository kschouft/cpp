/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 08:52:33 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 08:53:52 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASY_FIND_HPP
#define EASY_FIND_HPP
#include <iostream>
#include <list>
#include <exception>

class notFound : public std::exception
{
	public :
		virtual const char* what() const throw()
		{
			return ("Value not found");
		}
};


template <typename T>
void	easyfind(T &cnt, int i);

#include "easyfind.tpp"
#endif