/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 17:24:28 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/19 12:11:00 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

#define PURPLE "\033[35m"
#define RESET "\033[0m"

template <typename T>
void swap(T &a, T &b)
{
	T temp = a;
	a = b;
	b = temp;
}

template <typename T>
T const &min(T const &x, T const &y)
{
	if (x < y)
		return x;
	return y;
}

template <typename T>
T const &max(T const &x, T const &y)
{
	if (x > y)
		return x;
	return y;
}

#endif