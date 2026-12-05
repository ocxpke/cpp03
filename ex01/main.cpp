#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "===== ClapTrap =====" << std::endl;
	{
		ClapTrap	clap("Clappy");

		clap.attack("a bandit");
		clap.takeDamage(3);
		clap.beRepaired(2);
	}

	std::cout << std::endl << "===== ScavTrap construction / destruction chaining ====="
			  << std::endl;
	{
		ScavTrap	scav("Scavvy");
	}

	std::cout << std::endl << "===== ScavTrap Orthodox Canonical Form =====" << std::endl;
	{
		ScavTrap	original("Original");
		ScavTrap	copy(original);
		ScavTrap	assigned;

		assigned = original;
	}

	std::cout << std::endl << "===== ScavTrap actions =====" << std::endl;
	{
		ScavTrap	scav("Scavvy");

		scav.attack("a bandit");
		scav.takeDamage(30);
		scav.beRepaired(10);
		scav.guardGate();
	}

	std::cout << std::endl << "===== ScavTrap no energy left =====" << std::endl;
	{
		ScavTrap	tired("Tired");

		for (int i = 0; i < 50; i++)
			tired.attack("a target dummy");
		tired.attack("a target dummy");
		tired.beRepaired(5);
	}

	std::cout << std::endl << "===== ScavTrap no hit points left =====" << std::endl;
	{
		ScavTrap	broken("Broken");

		broken.takeDamage(150);
		broken.attack("anyone");
		broken.beRepaired(5);
	}

	std::cout << std::endl << "===== ScavTrap through a ClapTrap pointer =====" << std::endl;
	{
		ClapTrap	*ptr = new ScavTrap("Pointy");

		ptr->attack("a bandit");
		delete ptr;
	}
	return (0);
}
