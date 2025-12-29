/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/29 17:24:28 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/12/29 17:35:47 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
#define WHATEVER_HPP

#include <iostream>

#define PURPLE "\033[35m"
#define RESET "\033[0m"
#define DEBUG false;



/* ------- utilities ------- */
void log(std::string message);
void printDebug(std::string message);

#endif