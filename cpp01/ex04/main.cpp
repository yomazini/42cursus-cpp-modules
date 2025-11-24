#include <iostream>
#include <fstream>
#include <string>

int main(int argc, char **argv)
{
	if (argc != 4)
	{
		std::cout << "Error: Wrong arguments" << std::endl;
		return (1);
	}
	std::string path = argv[1];
	std::string target = argv[2];
	std::string replacement = argv[3];

	if (target.empty())
	{
		std::cout << "Error: Search string cannot be empty." << std::endl;
		return (1);
	}
	std::ifstream reader(path.c_str());
	if (!reader.is_open())
	{
		std::cout << "Error: File could not be opened." << std::endl;
		return (1);
	}
	std::string extention = ".replace";
	std::string out_path = path + extention;
	std::ofstream writer(out_path.c_str());
	if (!writer.is_open())
	{
		std::cout << "Error: Output file creation failed." << std::endl;
		reader.close();
		return (1);
	}
	std::string buffer;
	while (std::getline(reader, buffer))
	{
		size_t spot = 0;
		while (true)
		{
			spot = buffer.find(target, spot);
			if (spot == std::string::npos)
				break;

			buffer.erase(spot, target.length());
			buffer.insert(spot, replacement);
			spot += replacement.length();
		}
		writer << buffer;
		if (!reader.eof())
			writer << '\n';
	}
	reader.close();
	writer.close();
	return (0);
}