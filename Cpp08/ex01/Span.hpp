/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:22:11 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/27 23:46:31 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <exception>
#include <vector>
#include <algorithm>
#include <limits>

#define BLUE "\033[34m"
#define YELLOW "\033[33m"
#define RED "\033[31m"
#define RESET "\033[0m"

class Span
{
	private:
		std::vector<int> numbers;
		unsigned int size;



	public:
		Span();
		Span(unsigned int n);
		Span(const Span& other);
		Span& operator=(const Span& other);
		~Span();

		void addNumber(int value);

		template <typename iterator>
		void addNumber(iterator begin, iterator end)
		{
			while (begin != end)
			{
				if (numbers.size() >= size)
					throw noSpaceLeftException();
				numbers.push_back(*begin);
				begin++;
			}
		}

		int shortestSpan();
		int longestSpan();
		void printSpan();

		class noSpaceLeftException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
		
		class noSpanPresent : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};
};



/* ------- utilities ------- */
void log(std::string message);
void logColor(std::string message, std::string color);

#endif
