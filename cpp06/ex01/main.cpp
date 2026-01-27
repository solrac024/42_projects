/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cade-jes <cade-jes@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 17:54:47 by cade-jes          #+#    #+#             */
/*   Updated: 2026/01/17 18:02:51 by cade-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "inc/Serializer.hpp"
# include "inc/Data.hpp"
# include <iostream>



int	main()
{
	Data		data;
	uintptr_t	serialized;
	Data*		deserialized;

	data._name = "Carlos";
	data._age = 21;

	serialized = Serializer::serialize(&data);
	deserialized = Serializer::deserialize(serialized);

	std::cout << std::endl;

	std::cout << "Original Data address: " << &data << std::endl;
	std::cout << "Serialized Data (uintptr_t): " << serialized << std::endl;
	std::cout << "Deserialized Data address: " << deserialized << std::endl;

	std::cout << std::endl;

	std::cout << "Deserialized Data name: " << deserialized->_name << std::endl;
	std::cout << "Deserialized Data age: " << deserialized->_age << std::endl;

	std::cout << std::endl;

	return (0);
}