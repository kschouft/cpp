/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 04:06:39 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/28 07:16:26 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP
#include <iostream>
#include <cstring>


template <typename T, typename F>
void	iter(T &array, size_t lenght, F &function)
{
	for (size_t i = 0; i < lenght; i++)
		function(array[i]);
}

#endif