/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 18:34:53 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/12 10:55:13 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string newType)
{
	type = newType;
}

const std::string	&Weapon::getType()
{
	return (type);
}

void	Weapon::setType(std::string newValue)
{
	type = newValue;
}
