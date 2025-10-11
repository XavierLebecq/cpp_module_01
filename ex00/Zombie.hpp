/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 12:53:06 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/11 13:43:10 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# pragma once
# include <string>
#include <iostream>

class	Zombie
{
	private:
		std::string	name;
	public:
		Zombie(std::string id);
		void	announce();
		~Zombie();
};
