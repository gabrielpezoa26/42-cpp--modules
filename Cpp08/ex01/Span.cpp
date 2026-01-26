/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 12:22:08 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/25 22:00:56 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"

void log(std::string message) { std::cout << message << std::endl;}

Span::Span() : mangoloko(), size(0) { }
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
