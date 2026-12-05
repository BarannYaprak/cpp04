/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 01:56:26 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/04 19:21:50 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"Brain.hpp"
#include"Animal.hpp"
#include<iostream>

Brain::Brain()
{
	std::cout << GREEN << "Brain constructor called" << RESET << std::endl;
	count = 0;
	for (int i = 0; i < 100; i++)
	{
		ideas[i] = "";
	}
}

Brain::Brain(Brain& copy)
{
	std::cout << PURPLE << "Brain copy constructor called" << RESET << std::endl;
	*this = copy;
}

Brain& Brain::operator=(Brain& obj)
{
	std::cout << YELLOW << "Brain copy operator called" << RESET << std::endl;
	if (this != &obj)
	{
		for (int i = 0; i < 100; i++)
			this->ideas[i] = obj.ideas[i];
	}
	return (*this);
}

Brain::~Brain()
{
	std::cout << RED << "Brain destructor called" << RESET << std::endl;
}

std::string Brain::getIdea(int index)
{
	return (ideas[index]);
}

void	Brain::printIdeas(void) const
{
	for (int i = 0; i < 100; i++)
	{
		if(!this->ideas[i].empty())
			std::cout << this->ideas[i] << std::endl;
	}
}

void	Brain::setIdea(std::string idea)
{
	ideas[count/100] = idea;
	count++;
}