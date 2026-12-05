/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 01:56:35 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/04 03:28:43 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP
#include<string>

class Brain
{
	private:
		std::string	ideas[100];
		int count;
	public:
		Brain();
		Brain(Brain& copy);
		Brain& operator=(Brain& obj);
		~Brain();
		std::string getIdea(int index);
		void		printIdeas(void) const;
		void		setIdea(std::string idea);
		
};

#endif