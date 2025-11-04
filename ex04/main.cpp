#include <iostream>
#include <fstream>
#include <string>

int	main(int argc, char** argv)
{
	if (argc != 4)
    {
        std::cerr << "Usage: <filename> <s1> <s2>" << std::endl;
        return 1;
    }
	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];

	if(s1.empty())
	{
		std::cerr << "Error: s1 cannot be an empty string." << std::endl;
		return 1;
	}
	std::ifstream in(filename.c_str());
	if (!in.is_open())
	{
		std::cerr << "Error: cant open input file." << std::endl;
		return 1;
	}
	std::ofstream out((filename + ".replace").c_str());
	if (!out.is_open())
	{
		std::cerr << "Error: cant create output file." << std::endl;
		return 1;
	}
	std::string line;
	while (std::getline(in, line))
	{
		std::string newLine;
		std::size_t pos = 0;
		std::size_t found;
		while ((found = line.find(s1, pos)) != std::string::npos)
		{
			newLine += line.substr(pos, found - pos);
			newLine += s2;
			pos = found + s1.length();
		}
		newLine += line.substr(pos);
		out << newLine;
		if (!in.eof())
			out << '\n';
	}
	in.close();
	out.close();
	return (0);
}