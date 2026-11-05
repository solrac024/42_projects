# include "BitcoinExchange.hpp"
# include <iostream>





static void	msg_error(std::string s1 = "", std::string s2 = "", std::string s3 = "")
{
	std::cerr << RED BOLD << "Error: " << RESET RED << s1 << " " << s2 << " " << s3 << RESET << std::endl;
}

int main(int ac, char **ag)
{
	if (ac < 2)
	{
		msg_error("could not open file.");
		return 1;
	}
	else if (ac > 2)
	{
		msg_error("too many arguments");
		return 1;
	}

	BitcoinExchange	btc;

	btc.insertion_database();
	btc.exchange(ag[1]);

	return 0;
}
