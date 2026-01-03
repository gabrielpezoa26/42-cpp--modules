/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 17:24:28 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/03 12:01:19 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

#define PURPLE "\033[35m"
#define RESET "\033[0m"

template <typename T> void swap(T &x, T &y)
{
	T temp;

	temp = x;
	x = y;
	y = temp;
}

template <typename T> T min(T &x, T &y)
{
	if (x < y)
		return x;
	else if (x > y)
		return y;
	return y;
}

template <typename T> T max(T &x, T &y)
{
	if (x > y)
		return x;
	else if (x < y)
		return y;
	return y;

	
}

#endif