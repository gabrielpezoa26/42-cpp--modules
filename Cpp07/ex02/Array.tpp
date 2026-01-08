/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 19:08:55 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/08 18:36:09 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

Array::Array()
{
	if (DEBUG)
		printDebug("Array-> Default constructor called");

	return Array[];
	
}

Array::Array(unsigned int n)
{
	if (DEBUG)
		printDebug("Array-> Parameter constructor called");

}

Array::Array(const Array& other)
{
	if (DEBUG)
		printDebug("Array-> Copy constructor called");
	*this = other;
}

Array& Array::operator=(const Array& other)
{
	if (this != &other)
	{
		this->type = other.type;
	}
	return (*this);
}

int Array::getSize()
{
	return size;
}

template <typename T>
const char *Array<T>::mangoloko::what() const throw()
{
	return ("exception-> vishhh");
}


void log(std::string message) { std::cout << message << std::endl;}
void printDebug(std::string message) { std::cout << PURPLE << message << RESET << std::endl;}
