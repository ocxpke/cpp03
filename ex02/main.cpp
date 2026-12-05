#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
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

	std::cout << std::endl << "===== ScavTrap =====" << std::endl;
	{
		ScavTrap	scav("Scavvy");

		scav.attack("a bandit");
		scav.takeDamage(30);
		scav.beRepaired(10);
		scav.guardGate();
	}

	std::cout << std::endl << "===== FragTrap construction / destruction chaining ====="
			  << std::endl;
	{
		FragTrap	frag("Fraggy");
	}

	std::cout << std::endl << "===== FragTrap Orthodox Canonical Form =====" << std::endl;
	{
		FragTrap	original("Original");
		FragTrap	copy(original);
		FragTrap	assigned;

		assigned = original;
	}

	std::cout << std::endl << "===== FragTrap actions =====" << std::endl;
	{
		FragTrap	frag("Fraggy");

		frag.attack("a bandit");
		frag.takeDamage(40);
		frag.beRepaired(15);
		frag.highFivesGuys();
	}

	std::cout << std::endl << "===== FragTrap no energy left =====" << std::endl;
	{
		FragTrap	tired("Tired");

		for (int i = 0; i < 100; i++)
			tired.attack("a target dummy");
		tired.attack("a target dummy");
		tired.beRepaired(5);
	}

	std::cout << std::endl << "===== FragTrap no hit points left =====" << std::endl;
	{
		FragTrap	broken("Broken");

		broken.takeDamage(150);
		broken.attack("anyone");
		broken.beRepaired(5);
		broken.highFivesGuys();
	}

	std::cout << std::endl << "===== Through a ClapTrap pointer =====" << std::endl;
	{
		ClapTrap	*frag = new FragTrap("PointyFrag");
		ClapTrap	*scav = new ScavTrap("PointyScav");

		frag->attack("a bandit");
		scav->attack("a bandit");
		delete frag;
		delete scav;
	}
	return (0);
}
