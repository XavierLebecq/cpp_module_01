/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 14:49:17 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/11 15:16:33 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie *zombieHorde(int N, std::string name)
{
	int	i;
	Zombie	*oui;

	i = 0;
	oui = new Zombie[N];
	while (i < N)
	{
		oui[i].setName(name);
		i++;
	}
	return oui;
}
