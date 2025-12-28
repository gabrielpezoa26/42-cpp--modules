/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcesar-n <gcesar-n@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 06:18:28 by gcesar-n          #+#    #+#             */
/*   Updated: 2025/12/27 23:04:01 by gcesar-n         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"

int main()
{
	Base *mangoloko = generate();
	Base &temp = *mangoloko;
	
	log("mangoloko");
	identify(mangoloko);
	log("temp");
	identify(temp);

	delete mangoloko;
	return 0;
}
