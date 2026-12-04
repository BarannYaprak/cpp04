/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:34:19 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/04 21:09:17 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP
#include<string>
# define	RED		"\033[0;31m"
#define		GREEN	"\033[0;32m"
#define		RESET	"\033[0m"
#define		PURPLE	"\033[0;35m"
#define		YELLOW	"\033[0;33m"
class Animal
{
	protected:
		std::string _type;
	public:
		Animal();
		Animal(const Animal& copy);
		Animal& operator=(const Animal& obj);
		virtual ~Animal();
		void virtual makeSound() const = 0;
		std::string getType() const;
};

#endif