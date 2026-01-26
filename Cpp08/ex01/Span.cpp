/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:22:08 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/26 19:10:48 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

Span::Span() : numbers(), size(0) { }

Span::Span(unsigned int n) : numbers(), size(n) { }

Span::~Span() { }

Span::Span(const Span& other) : numbers(other.numbers) , size(other.size) { }

Span& Span::operator=(const Span &s)
{
	if (this != &s)
	{
		numbers = s.numbers;
		size = s.size;
	}
	return (*this);
}

void Span::addNumber(int value)
{
	if (numbers.size() >= size)
		throw noSpaceLeftException();
	numbers.push_back(value);
}

void Span::addMultipleNumbers(int start, int end)
{
	while(start <= end)
	{
		if (numbers.size() >= size)
			throw noSpaceLeftException();
		numbers.push_back(start);
		start++;
	}
}

int Span::shortestSpan()
{
	if (numbers.size() <= 1)
		throw noSpanPresent();
	std::vector<int> sorted_vector = numbers;
	std::sort(sorted_vector.begin(), sorted_vector.end());
	int result = std::numeric_limits<int>::max();
	for (size_t i = 1; i < sorted_vector.size(); ++i)
	{
		int span = sorted_vector[i] - sorted_vector[i - 1];
		if (span < result)
			result = span;
	}
	return result;
}

int Span::longestSpan()
{
	if (numbers.size() <= 1)
		throw noSpanPresent();
	std::vector<int> sorted_vector = numbers;
	std::sort(sorted_vector.begin(), sorted_vector.end());
	int result = sorted_vector.back() - sorted_vector.front();
	return result;
	
}

const char *Span::noSpaceLeftException::what() const throw()
{
	return ("Exception caught: this span has no space left!");
}

const char *Span::noSpanPresent::what() const throw()
{
	return ("Exception caught: there is no span present");
}



/* ------- utilities ------- */
void Span::printSpan()
{
	logColor("printing span info: ", YELLOW);
	std::cout << "size = " << this->size << std::endl;
	std::cout << "span content: " << std::endl;
	for (size_t i = 0; i < numbers.size(); i++)
		std::cout << numbers[i] << " ";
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
