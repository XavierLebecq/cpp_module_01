/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xlebecq <xlebecq@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 18:12:11 by xlebecq           #+#    #+#             */
/*   Updated: 2025/10/12 11:12:48 by xlebecq          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# pragma once
# include <string>

class Weapon
{
	private:
		std::string type;
	public:
		Weapon(std::string newType);
		const std::string	&getType();
		void			setType(std::string newValue);
};
