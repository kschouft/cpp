/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/17 07:32:15 by keschouf          #+#    #+#             */
/*   Updated: 2024/06/17 07:32:16 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main(void)
{
	Zombie	*JohnyHeap;

	JohnyHeap = newZombie("JohnyHeap");
	delete(JohnyHeap);
	randomChump("JackStack");
}