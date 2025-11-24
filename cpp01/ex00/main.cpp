
#include "Zombie.hpp"

int main()
{
	std::cout << "Testing ex00 " << std::endl;
	Zombie *Z = newZombie("Heap_Zombie");
	Z->announce();
	delete Z;
	randomChump("Stack_Zombie");
	
	return (0);
}
