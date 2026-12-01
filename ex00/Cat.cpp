/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:40:41 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/01 00:05:44 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Cat.hpp"
#include<iostream>
Cat::Cat()
{
	std::cout << "Cat constructor called" << std::endl;
	this->_type = "Cat";	
}

Cat::Cat(const Cat& copy): Animal(copy)
{
	std::cout << "Cat copy constructor called" << std::endl;
	*this = copy;
}
Cat& Cat::operator=(const Cat& obj)
{
	std::cout << "Cat copy operator called" << std::endl;
	if (this != &obj)
	{
		this->_type = obj._type;
	}
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Cat destructor called" << std::endl;
}
void Cat::makeSound() const
{
	std::cout << "Meow Meow Meow" << std::endl;
}