# include "PmergeMe.hpp"
# include <iostream>





static void	msg_error(std::string s1 = "", std::string s2 = "", std::string s3 = "")
{
	std::cerr << RED BOLD << "Error: " << RESET RED << s1 << " " << s2 << " " << s3 << RESET << std::endl;
}

int main(int ac, char **ag)
{
	if (ac < 2)
	{
		msg_error("not enough arguments.");
		return 1;
	}

	PmergeMe	pmerge;
	pmerge.execute(&ag[1]);

	return 0;
}
