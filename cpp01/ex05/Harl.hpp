#ifndef HARL_HPP
#define HARL_HPP

#include <iostream>
#include <string>

class Harl
{
private:
	void debugLvl(void);
	void infoLvl(void);
	void warningLvl(void);
	void errorLvl(void);

public:
	void complain(std::string level);
};

#endif