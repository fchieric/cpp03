/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabi <fabi@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 10:46:08 by fabi              #+#    #+#             */
/*   Updated: 2025/10/24 19:42:42 by fabi             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
	std::cout << "=== Test 1: Basic construction and destruction ===" << std::endl;
	{
		ClapTrap clap("CT-001");
	}

	std::cout << "\n=== Test 2: Attack, take damage, repair ===" << std::endl;
	{
		ClapTrap clap("CT-002");
		clap.attack("target dummy");
		clap.takeDamage(3);
		clap.beRepaired(5);
	}

	std::cout << "\n=== Test 3: Energy depletion ===" << std::endl;
	{
		ClapTrap clap("CT-003");
		for (int i = 0; i < 11; i++) {
			clap.attack("enemy");
		}
	}

	std::cout << "\n=== Test 4: Hit points depletion ===" << std::endl;
	{
		ClapTrap clap("CT-004");
		clap.takeDamage(8);
		clap.takeDamage(5);
		clap.attack("enemy");
		clap.beRepaired(2);
	}

	std::cout << "\n=== Test 5: Copy constructor and assignment ===" << std::endl;
	{
		ClapTrap clap1("CT-005");
		clap1.takeDamage(3);
		ClapTrap clap2(clap1);
		ClapTrap clap3("CT-006");
		clap3 = clap1;
	}

	return 0;
}
