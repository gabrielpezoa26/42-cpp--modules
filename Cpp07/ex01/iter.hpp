/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 19:27:02 by gcesar-n          #+#    #+#             */
/*   Updated: 2026/01/20 12:57:31 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
#define ITER_HPP

#include <iostream>

/* ------- templates -------*/
template <typename T>
void iter(T *arr, int const len, void (*f)(T const &))
{
	for (int i = 0; i < len; i++)
		f(arr[i]);
}

template <typename T>
void iter(T *arr, int len, void (*f)(T &))
{
	for (int i = 0; i < len; i++)
		f(arr[i]);
}


/* ------- utilities ------- */
void log(std::string message);
void printInt(int const &n);
void printDouble(double const &n);
void printString(std::string const &str);

#endif
