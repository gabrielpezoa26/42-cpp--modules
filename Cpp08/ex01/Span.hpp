/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:22:11 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/25 19:22:07 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
#define SPAN_HPP

#include <iostream>
#include <exception>
#include <vector>

class Span
{
	private:
		std::vector<int> mangoloko;
		int size;
	public:
		Span();
		Span(const Span& other);
		Span& operator=(const Span& other);
		~Span();

	void addNumber();
	int shortestSpan();
	int longestSpan();

	class mangolokoException : public std::exception
	{
		public:
			virtual const char *what() const throw();
	};
};

/* ------- utilities ------- */
void log(std::string message);


#endif
