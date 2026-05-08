/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/14 22:23:54 by keschouf          #+#    #+#             */
/*   Updated: 2024/10/19 03:36:18 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include <stdio.h>

int	main()
{
	Data* originalData = new Data();
	originalData->nb = 42;

    uintptr_t serializedData = Serializer::serialize(originalData);
    Data* deserializedData = Serializer::deserialize(serializedData);
	std::cout << "originalData = " << originalData << std::endl;
	std::cout << "serializedData = " << serializedData << std::endl;
	std::cout << "deserializerData = " << deserializedData << std::endl;
    std::cout << "Original Data: " << originalData->nb << std::endl;
    std::cout << "Deserialized Data: " << deserializedData->nb << std::endl;

    if (originalData == deserializedData)
        std::cout << "The pointers are equal!" << std::endl;
    else
        std::cout << "The pointers are not equal!" << std::endl;
	
    delete originalData;

    return 0;
}