#include "HumanB.hpp"

HumanB::HumanB(const std::string &thename) : name(thename), weap0n(NULL) {}

void HumanB::setWeapon(Weapon &weapon)

{
	weap0n = &weapon;
}

void HumanB::attack() const 
{
	if (!weap0n)
		std::cout << name << "Has Not Weapon To Attack With !!" << std::endl;
		else
		std::cout << name << " attacks with their " << weap0n->getType() << std::endl;
}

HumanB::~HumanB() {};