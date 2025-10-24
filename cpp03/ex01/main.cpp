/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fabi <fabi@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 19:45:45 by fabi              #+#    #+#             */
/*   Updated: 2025/10/24 19:45:47 by fabi             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

void run_scav_test(const std::string& name)
{
	std::cout << "\n--- Inizio dello Scope per " << name << " ---" << std::endl;
	ScavTrap scav(name);

	std::cout << "\n--- Test Funzionalità ---" << std::endl;
	scav.attack("target d'allenamento");
	scav.takeDamage(10);
	scav.beRepaired(5);
	scav.guardGate();

	std::cout << "\n--- Test OCF e Catena ---" << std::endl;
	ScavTrap copy_scav(scav);
	ScavTrap assign_scav("Temp");
	assign_scav = copy_scav;

	std::cout << "--- Uscita dallo Scope ---" << std::endl;
}

void run_limit_tests()
{
	std::cout << "\n--- Test sui Limiti (Energy e HP) ---" << std::endl;
	ScavTrap limit_scav("Limit-Tester");

	std::cout << "\nTentativo di attacchi a raffica (50 Energy):" << std::endl;
	for (int i = 0; i < 51; i++) {
		limit_scav.attack("nemico zombificato");
	}

	std::cout << "\nTentativo di danno eccessivo:" << std::endl;
	limit_scav.takeDamage(1000);

	limit_scav.beRepaired(10);
	limit_scav.attack("nemico finale");
}

int main()
{
	std::cout << "===================================================" << std::endl;
	std::cout << "=== Esercizio 01: ScavTrap - Catene di Costruzione ===" << std::endl;
	std::cout << "===================================================" << std::endl;

	run_scav_test("Main-ScavTrap");

	std::cout << "\n===================================================" << std::endl;
	std::cout << "=== Esercizio 01: ScavTrap - Test Limiti e Funzionalità ===" << std::endl;
	std::cout << "===================================================" << std::endl;
	
	run_limit_tests();

	return 0;
}