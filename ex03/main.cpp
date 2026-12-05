#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include "DiamondTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "===== Previous robots =====" << std::endl;
	{
		ScavTrap	scav("Scavvy");
		FragTrap	frag("Fraggy");

		scav.guardGate();
		frag.highFivesGuys();
	}

	std::cout << std::endl << "===== DiamondTrap construction / destruction chaining ====="
			  << std::endl;
	{
		DiamondTrap	diamond("Diamy");
	}

	std::cout << std::endl << "===== DiamondTrap Orthodox Canonical Form =====" << std::endl;
	{
		DiamondTrap	original("Original");
		DiamondTrap	copy(original);
		DiamondTrap	assigned;

		assigned = original;
		copy.whoAmI();
		assigned.whoAmI();
	}

	std::cout << std::endl << "===== DiamondTrap actions =====" << std::endl;
	{
		DiamondTrap	diamond("Diamy");

		diamond.whoAmI();
		diamond.attack("a bandit");
		diamond.takeDamage(40);
		diamond.beRepaired(15);
		diamond.guardGate();
		diamond.highFivesGuys();
	}

	std::cout << std::endl << "===== DiamondTrap stats (100 HP, 50 EP, 30 AD) ====="
			  << std::endl;
	{
		DiamondTrap	tank("Tank");

		tank.takeDamage(99);
		tank.takeDamage(1);
		tank.attack("anyone");
	}
	{
		DiamondTrap	tired("Tired");

		for (int i = 0; i < 50; i++)
			tired.attack("a target dummy");
		tired.attack("a target dummy");
	}

	std::cout << std::endl << "===== Through a ClapTrap pointer =====" << std::endl;
	{
		ClapTrap	*ptr = new DiamondTrap("Pointy");

		ptr->attack("a bandit");
		delete ptr;
	}
	return (0);
}
