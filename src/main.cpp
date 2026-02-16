#include "botnet.hpp"
#include "config.h"
#include <cstdlib>
#include <iostream>
#include <string>

int main(int argc, char **argv)
{
	if (argc > 1 && std::string(argv[1]) == "--version")
	{
		std::cout << ProgramName << " v" << Version << std::endl;
		std::cout << "  git: " << GIT_COMMIT << std::endl;
		std::cout << "  compiler: " << COMPILER << " " << COMPILER_VER << std::endl;
		return EXIT_SUCCESS;
	}
	std::cout << ProgramName << " v" << Version << " starting..." << std::endl;
	return EXIT_SUCCESS;
}
