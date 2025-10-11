/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/09 23:02:56 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/11 14:40:28 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	Zombie	y("Xavier");
	Zombie *x = newZombie("Raphael");
	y.announce();
	x->announce();
	randomChump("test");
	delete z;
}
