/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 19:08:55 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/20 12:49:13 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array() : array(NULL), size(0)
{
	if (DEBUG_FLAG)
		printDebug("Array-> Default constructor called");
	return ;
}

template <typename T>
Array<T>::Array(unsigned int n) : array(NULL), size(n)
{
	if (DEBUG_FLAG)
		printDebug("Array-> Parameter constructor called");
	if (n == 0)
		array = NULL;
	else
		array = new T[n]();
	return ;
}

template <typename T>
Array<T>::Array(const Array &other) : array(NULL), size(other.size)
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
	if (this != &other)
	{
		if (size > 0)
		{
			delete[] array;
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
	if (DEBUG_FLAG)
		printDebug("Array-> Destructor called");
	delete[] array;
	array = NULL;
	return ;
}

template <typename T>
unsigned int Array<T>::Size()
{
	return size;
}

template <typename T>
const char *Array<T>::outOfRangeException::what() const throw()
{
	return ("exception caught: parameter is out of array range!");
}

template <typename T>
T &Array<T>::operator[](unsigned int n)
{
	if (n >= size)
		throw (Array<T>::outOfRangeException());
	else
		return (array[n]);
}

template <typename T>
const T &Array<T>::operator[](unsigned int n) const
{
	if (n >= size)
		throw (Array<T>::outOfRangeException());
	else
		return (array[n]);
}



/* ------- utilities ------- */
void log(std::string message) { std::cout << message << std::endl;}
void logColor(std::string message, std::string color) { std::cout << color << message << RESET << std::endl;}
void printDebug(std::string message) { std::cout << PURPLE << message << RESET << std::endl;}
