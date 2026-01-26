/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:22:08 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/26 13:41:53 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : mangoloko(), size(0) { }

Span::Span(unsigned int n) : mangoloko(), size(n) { }

Span::~Span() { }

Span::Span(const Span& other) : mangoloko(other.mangoloko) , size(other.size) { }

Span& Span::operator=(const Span &s)
{
	if (this != &s)
	{
		mangoloko = s.mangoloko;
		size = s.size;
	}
	return (*this);
}

void Span::addNumber(int value)
{
	if (mangoloko.size() >= size)
		throw fullSpanException();
	mangoloko.push_back(value);
}

// Span::shortestSpan()
// {
	
// }

// Span::longestSpan()
// {
	
// }

const char *Span::fullSpanException::what() const throw()
{
	return ("Exception caught: this span is already full!");
}

const char *Span::noSpanFoundException::what() const throw()
{
	return ("Exception caught: tried to add more numbers than possible!");
}


/* ------- utilities ------- */
void Span::printSpan()
{
	logColor("printing span info: ", YELLOW);
	std::cout << "size = " << this->size << std::endl;
	std::cout << "span content: " << std::endl;
	for (size_t i = 0; i < mangoloko.size(); i++)
		std::cout << mangoloko[i] << " ";
	std::cout << std::endl;
}

void log(std::string message)
{
	std::cout << message << std::endl;
}

void logColor(std::string message, std::string color)
{
	std::cout << color << message << RESET << std::endl;
}
