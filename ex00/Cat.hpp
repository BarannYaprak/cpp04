/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: byaprak <byaprak@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:16:15 by byaprak           #+#    #+#             */
/*   Updated: 2026/12/03 23:19:33 by byaprak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP
#include "Animal.hpp"

class Cat:public Animal
{
	private:

	public:
		Cat();
		Cat(const Cat& copy);
		Cat& operator=(const Cat& obj);
		virtual ~Cat();
		void virtual makeSound() const;
};

#endif