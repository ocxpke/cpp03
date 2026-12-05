#include "ClapTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "===== Orthodox Canonical Form =====" << std::endl;
	{
		ClapTrap	original("Original");
		ClapTrap	copy(original);
		ClapTrap	assigned;

		assigned = original;
	}

	std::cout << std::endl << "===== Attack, damage and repair =====" << std::endl;
	{
		ClapTrap	clap("Clappy");

		clap.attack("a bandit");
		clap.takeDamage(3);
		clap.beRepaired(2);
	}

	std::cout << std::endl << "===== No energy left =====" << std::endl;
	{
		ClapTrap	tired("Tired");

		for (int i = 0; i < 10; i++)
			tired.attack("a target dummy");
		tired.attack("a target dummy");
		tired.beRepaired(5);
	}

	std::cout << std::endl << "===== No hit points left =====" << std::endl;
	{
		ClapTrap	broken("Broken");

		broken.takeDamage(50);
		broken.takeDamage(1);
		broken.attack("anyone");
		broken.beRepaired(5);
	}
	return (0);
}
