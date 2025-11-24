#include "Harl.hpp"

int main()
{
	Harl complainer;
	std::cout << "--- TEST 1(DEBUG) ---" << std::endl;
	complainer.complain("DEBUG");

	std::cout << "\n--- TEST 2(INFO) ---" << std::endl;
	complainer.complain("INFO");

	std::cout << "\n--- TEST 3(WARNING) ---" << std::endl;
	complainer.complain("WARNING");

	std::cout << "\n--- TEST 4(ERROR) ---" << std::endl;
	complainer.complain("ERROR");

	std::cout << "\n--- TEST 5(nohting) ---" << std::endl;
	complainer.complain("none");

	return 0;
}