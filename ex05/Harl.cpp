/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 18:18:54 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/18 18:59:12 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

void	Harl::debug(void)
{
	std::cout << DEBUG_MSG << std::endl;		
}

void	Harl::info(void)
{
	std::cout << INFO_MSG << std::endl;
}

void	Harl::warning(void)
{
	std::cout << WARN_MSG << std::endl;
}

void	Harl::error(void)
{
	std::cout << ERROR_MSG << std::endl;
}

void	Harl::complain(std::string level)
{
	const std::string option[4] = {"debug", "info", "warning", "error"};
	void (Harl::*choice[4])(void) = {&Harl::debug, &Harl::info, &Harl::warning, &Harl::error};
	int	i;

	i = 0;
	while (i < 4)
	{
		if (level == option[i])
			(this->*choice[i])();
		i++;
	}
}
