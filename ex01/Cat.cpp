/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:40:41 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/04 19:19:02 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Cat.hpp"
#include<iostream>
Cat::Cat()
{
	std::cout << GREEN << "Cat constructor called" << RESET << std::endl;
	this->_type = "Cat";
	this->_brain = new Brain();
}

Cat::Cat(const Cat& copy): Animal(copy)
{
	std::cout << PURPLE << "Cat copy constructor called" << RESET << std::endl;
	this->_brain = new Brain(*copy._brain);
	*this = copy;
}

Cat& Cat::operator=(const Cat& obj)
{
	std::cout << YELLOW << "Cat copy operator called" << RESET << std::endl;
	if (this != &obj)
	{
		this->_type = obj._type;
		*this->_brain = *obj._brain;
	}
	return (*this);
}

Cat::~Cat()
{
	std::cout << RED << "Cat destructor called" << RESET << std::endl;
	delete _brain;
}

void Cat::makeSound() const
{
	std::cout << "Meow Meow Meow" << std::endl;
}

std::string Cat::getIdea(int index)
{
	return (this->_brain->getIdea(index));
}

void		Cat::printIdeas(void) const
{
	this->_brain->printIdeas();
}

void		Cat::setIdea(std::string idea)
{
	this->_brain->setIdea(idea);
}