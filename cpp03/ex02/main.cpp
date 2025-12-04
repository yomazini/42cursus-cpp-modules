#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
	std::cout << "---------creating the FragTrap -----------" << std::endl;
	FragTrap robot("Fraggy");

	robot.attack("TargetB");
	robot.takeDamage(20);
	robot.beRepaired(10);

	robot.highFivesGuys();

	std::cout << "destructors" << std::endl;
	return 0;
}