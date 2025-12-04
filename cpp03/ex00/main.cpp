#include "ClapTrap.hpp"

int main()
{
	ClapTrap robot("Wall-E");

	robot.attack("Target1");
	robot.takeDamage(5);
	robot.beRepaired(3);

	for (int i = 0; i < 10; i++)
		robot.attack("Dummy");

	robot.attack("Final Target");
	robot.beRepaired(5);

	return 0;
}