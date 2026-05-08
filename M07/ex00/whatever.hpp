/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 03:05:46 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/22 03:52:53 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP
#include <iostream>

template <typename T>
void	swap(T &x, T &y)
{
	T	tmp;
	
	tmp = x;
	x = y;
	y = tmp;
}

template <typename T>
T		max(const T &x, const T &y)
{
	if (x > y)
		return (x);
	return (y);
}

template <typename T>
T		min(const T &x, const T &y)
{
	if (x < y)
		return (x);
	return (y);
}
#endif