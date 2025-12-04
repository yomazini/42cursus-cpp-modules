#include "ScavTrap.hpp"

int main()
{
	std::cout << "---------creating the scavtrap -----------" << std::endl;

	ScavTrap robot("Serena");
	robot.attack("Youssfe");

	robot.takeDamage(6);
	robot.beRepaired(10);
	robot.guardGate();
	std::cout << "destructors" << std::endl;
}