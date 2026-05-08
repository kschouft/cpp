/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.tpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/04 08:52:31 by keschouf          #+#    #+#             */
/*   Updated: 2024/11/04 08:52:32 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"

template <typename T>
void	easyfind(T &cnt, int i)
{
	std::list<int>::const_iterator	it;

	for(it = cnt.begin(); it != cnt.end(); ++it)
	{
		if (*it == i)
		{
			std::cout << "Value " << i << " found" << std::endl;
			return ;
		}
	}
	throw notFound();
}