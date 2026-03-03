/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/02 18:36:35 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/20 12:49:03 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <exception>

#define BLUE "\033[34m"
#define PURPLE "\033[35m"
#define RESET "\033[0m"
#define DEBUG_FLAG false

template <typename T>
class Array
{
	private:
		T *array;
		unsigned int size;

	public:
		Array();
		Array(unsigned int n);
		Array(const Array& other);
		Array& operator=(const Array& other);
		~Array();

		unsigned int Size();

		class outOfRangeException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};

		T &operator[](unsigned int n);
		const T &operator[](unsigned int n) const;
};



/* ------- utilities ------- */
void log(std::string message);
void logColor(std::string message, std::string color);
void printDebug(std::string message);

#include "Array.tpp"

#endif
