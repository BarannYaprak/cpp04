/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:08:03 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/01 00:05:09 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Animal.hpp"
#include<iostream>

Animal::Animal()
{
	std::cout << "Animal constructor called" << std::endl;
	this->_type = "";
}

Animal::Animal(const Animal& copy)
{
	std::cout << "Animal copy constructor called" << std::endl;
	*this = copy;
}

Animal& Animal::operator=(const Animal& obj)
{
	std::cout << "Animal copy operator called" << std::endl;
	if (this != &obj)
		this->_type = obj._type;
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Animal destcructor called" << std::endl;
}

void Animal::makeSound() const
{
	std::cout << "Animal Animal Animal" << std::endl;
}

std::string Animal::getType() const
{
	return (this->_type);
}