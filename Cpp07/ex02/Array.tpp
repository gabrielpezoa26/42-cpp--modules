/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 19:08:55 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/09 16:55:01 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array() : array(NULL), size(0)
{
	if (DEBUG_FLAG)
		printDebug("Array-> Default constructor called");

	return Array[];
	
}

template <typename T>
Array<T>::Array(unsigned int n) : array(NULL), size(n)
{
	if (DEBUG_FLAG)
		printDebug("Array-> Parameter constructor called");
	if (n == 0)
		array = NULL;
	else
		array = new T[n];
	return ;
}

template <typename T>
Array<T>::Array(const Array &other) : array(NULL), size(other._size)
{
	if (DEBUG_FLAG)
		printDebug("Array-> Copy constructor called");
	if (other.size > 0)
	{
		array = new T[other.size];
		for (unsigned int i = 0; i < other.size; i++)
			array[i] = other.array[i];
	}
	return ;
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
	if (DEBUG_FLAG)
		std::cout << "Array-> Copy constructor called" << std::endl;
	if (this != &other)
	{
		if (size > 0)
		{
			delete[] _array;
			array = NULL;
		}
		if (other.size > 0)
		{
			array = new T[other.size];
			for (unsigned int i = 0; i < other.size; i++)
				array[i] = other.array[i];
		}
		size = other.size;
	}
	return (*this);
}

template <typename T>
Array<T>::~Array ()
{
	delete[] array;
	array = NULL;
	return ;
}

unsigned int Array::getSize()
{
	return size;
}

template <typename T>
const char *Array<T>::outSideRangeException::what() const throw()
{
	return ("exception-> vishhh");
}

template <typename T>
T &Array<T>::operator[](unsigned int n)
{
	if (n >= size)
		throw (Array<T>::outSideRangeException());
	else
		return (array[n]);
}

template <typename T>
const T &Array<T>::operator[](unsigned int n) const
{
	if (n >= size)
		throw (Array<T>::outSideRangeException());
	else
		return (array[n]);
}

void log(std::string message) { std::cout << message << std::endl;}
void printDebug(std::string message) { std::cout << PURPLE << message << RESET << std::endl;}
