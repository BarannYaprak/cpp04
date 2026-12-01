/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 00:44:53 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/01 00:48:00 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"WrongCat.hpp"
#include<iostream>
WrongCat::WrongCat()
{
	std::cout << "WrongCat constructor called" << std::endl;
	this->_type = "WrongCat";	
}

WrongCat::WrongCat(const WrongCat& copy): WrongAnimal(copy)
{
	std::cout << "WrongCat copy constructor called" << std::endl;
	*this = copy;
}
WrongCat& WrongCat::operator=(const WrongCat& obj)
{
	std::cout << "WrongCat copy operator called" << std::endl;
	if (this != &obj)
	{
		this->_type = obj._type;
	}
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat destructor called" << std::endl;
}
void WrongCat::makeSound() const
{
	std::cout << "Meow Meow Meow" << std::endl;
}