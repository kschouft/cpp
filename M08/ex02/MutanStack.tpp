/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/06 18:32:02 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/06 18:32:03 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"

template <typename T>
MutantStack<T>::MutantStack()
{
}

template <typename T>
MutantStack<T>::MutantStack(const MutantStack<T> &src)
{
	*this = src;
}


template <typename T>
MutantStack<T>::~MutantStack()
{
}

template<typename T>
MutantStack<T>	&MutantStack<T>::operator=(const MutantStack<T> &src)
{
	if (this != &src)
		*this = src;
	return (*this);
}
