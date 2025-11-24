#include "HumanA.hpp"

HumanA::HumanA(const std::string &thename, Weapon &weapon) : name(thename), weap0n(weapon) {}

void HumanA::attack() const
{
	std::cout << name << " attacks with their " << weap0n.getType() << std::endl;
}

HumanA::~HumanA() {};
