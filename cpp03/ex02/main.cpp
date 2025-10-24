/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabi <fabi@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 19:49:44 by fabi              #+#    #+#             */
/*   Updated: 2025/10/24 19:49:46 by fabi             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

void run_frag_test(const std::string& name)
{
	std::cout << "\n--- Inizio dello Scope per " << name << " ---" << std::endl;
	FragTrap frag(name);

	std::cout << "\n--- Test Funzionalità ---" << std::endl;
	frag.attack("Mega-Robot");
	frag.takeDamage(50);
	frag.beRepaired(20);
	frag.highFivesGuys();

	std::cout << "\n--- Test OCF e Catena ---" << std::endl;
	FragTrap copy_frag(frag);
	FragTrap assign_frag("Temp");
	assign_frag = copy_frag;

	std::cout << "--- Uscita dallo Scope ---" << std::endl;
}

void run_limit_tests()
{
	std::cout << "\n--- Test sui Limiti (Energy e HP) ---" << std::endl;
	FragTrap limit_frag("Limit-Tester");

	std::cout << "\nTentativo di attacchi a raffica (100 Energy):" << std::endl;
	for (int i = 0; i < 101; i++) {
		limit_frag.attack("target");
	}

	std::cout << "\nTentativo di danno eccessivo:" << std::endl;
	limit_frag.takeDamage(500);

	limit_frag.beRepaired(10);
	limit_frag.highFivesGuys();
}

int main()
{
	std::cout << "===================================================" << std::endl;
	std::cout << "=== Esercizio 02: FragTrap - Catene di Costruzione ===" << std::endl;
	std::cout << "===================================================" << std::endl;

	run_frag_test("Main-FragTrap"); 

	std::cout << "\n===================================================" << std::endl;
	std::cout << "=== Esercizio 02: FragTrap - Test Limiti e Funzionalità ===" << std::endl;
	std::cout << "===================================================" << std::endl;
	
	run_limit_tests();

	return 0;
}