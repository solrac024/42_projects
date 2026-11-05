# include "BitcoinExchange.hpp"
# include <iostream>
# include <fstream>
# include <string>
# include <exception>
# include <cstdlib>




static void	msg_error(std::string s1 = "", std::string s2 = "", std::string s3 = "")
{
	std::cerr << RED BOLD << "Error: " << RESET RED << s1 << " " << s2 << " " << s3 << RESET << std::endl;
}

BitcoinExchange::BitcoinExchange(const BitcoinExchange& other) : _database()
{
	*this = other;
}

BitcoinExchange& BitcoinExchange::operator=(const BitcoinExchange& other)
{
	if (this != &other)
		this->_database = other._database;
	return *this;
}





static void	verif_syntax_line_database(const std::string& str)
{
	size_t	i = 0;
	for (i = 0; i != std::string::npos; ++i)
	{
		if ((i == 4 || i == 7) && str[i] == '-')
			continue;
		if (i == 10)
			break;
		if (!std::isdigit(str[i]))
			break;
	}
	
	if (i == str.size() || str[i] != ',' || i != 10 || str[i + 1] == '.')
		throw std::invalid_argument("invalid character in the database : " + str);

	i++;
	int point = 0;
	for (; i != std::string::npos; ++i)
	{
		if (str[i] == '.')
		{
			point++;
			continue;
		}
		if (!std::isdigit(str[i]))
			break;
	}

	if (i == str.size() && point < 2)
		return;
	
	throw std::invalid_argument("invalid character in the database : " + str);
}

static void	verif_syntax_line_input(const std::string& str)
{
	size_t	i = 0;
	for (i = 0; i != std::string::npos; ++i)
	{
		if ((i == 4 || i == 7) && str[i] == '-')
			continue;
		if (i == 10)
			break;
		if (!std::isdigit(str[i]))
			break;
	}
	
	if (i == str.size() || str[i] != ' ' || i != 10 || str.size() < 14 || str[i + 1] != '|' || str[i + 2] != ' ')
		throw std::invalid_argument("bad input => " + str);

	i += 3;
	int point = 0, negative = 0;
	for (; i != std::string::npos; ++i)
	{
		if (str[i] == '.')
		{
			point++;
			continue;
		}
		if (str[i] == '-')
		{
			negative++;
			continue;
		}
		if (!std::isdigit(str[i]))
			break;
	}

	if (i == str.size() && point < 2 && negative < 2)
		return;
	
	throw std::invalid_argument("bad input => " + str);
}

static void	verif_logic_line_database(const std::string& str)
{
	int year	= std::atoi(str.substr(0, 4).c_str());
	int month	= std::atoi(str.substr(5, 2).c_str());
	int day		= std::atoi(str.substr(8, 2).c_str());
	
	int	months[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	
	if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
		months[1] = 29;

	if (year < 2009 || year > 2050 || month < 1 || month > 12 || day < 1 || day > months[month - 1])
		throw std::invalid_argument("invalid date : " + str);

	double value	= std::atof(str.substr(str.find(',') + 1).c_str());

	if (value > 1000000)
		throw std::invalid_argument("invalid value : " + str);
}

static void	verif_logic_line_input(const std::string& str)
{
	int year	= std::atoi(str.substr(0, 4).c_str());
	int month	= std::atoi(str.substr(5, 2).c_str());
	int day		= std::atoi(str.substr(8, 2).c_str());
	
	int	months[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
	
	if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
		months[1] = 29;

	if (year < 2009 || year > 2050 || month < 1 || month > 12 || day < 1 || day > months[month - 1])
		throw std::invalid_argument("bad input => " + str);
}





void	BitcoinExchange::insertion_database()
{
	if (_database.empty() == false)
	{
		msg_error("The database is not empty, to insert a new database, you must delete the existing one");
		return;
	}

	std::ifstream	file("data.csv");

	if (file.is_open() == false)
	{
		msg_error("The file 'data.csv' does not exist or cannot be read");
		return;
	}

	std::string	line;
	std::pair<std::map<std::string, float>::iterator, bool> result;

	while (std::getline(file, line))
	{
		if (line == "date,exchange_rate")
			continue;

		try {
			verif_syntax_line_database(line);
			verif_logic_line_database(line);
		}
		catch (std::exception& e) {
			msg_error(e.what());
			clear_database();
			return;
		}

		double value = std::atof(line.substr(line.find(',') + 1).c_str());

		if (value < 0 || value > 1000000)
		{
			msg_error("Invalide value in the data at:", line.substr(0, line.find(',')));
			return;
		}

		result = _database.insert(std::make_pair(line.substr(0, line.find(',')), std::atof(line.substr(line.find(',') + 1).c_str())));
		if (result.second == false)
		{
			msg_error("Duplicate entry in the database:", line.substr(0, line.find(',')));
			return;
		}
	}

	file.close();
}

void	BitcoinExchange::clear_database()
{
	_database.clear();
}

void	BitcoinExchange::print_database() const
{
	for (std::map<std::string, float>::const_iterator it = _database.begin(); it != _database.end(); ++it)
		std::cout << "date: " << it->first << " && value: " << it->second << std::endl;
}

void	BitcoinExchange::exchange(std::string path) const
{
	if (_database.empty() == true)
	{
		msg_error("_database is empty impossible to execute exchange");
		return;
	}

	std::ifstream	file(path.c_str());

	if (file.is_open() == false)
	{
		msg_error("The file '" + path + "' does not exist or cannot be read");
		return;
	}

	std::string	line;
	while (std::getline(file, line))
	{
		if (line == "date | value")
			continue;

		try {
			verif_syntax_line_input(line);
			verif_logic_line_input(line);
		}
		catch (std::exception& e) {
			msg_error(e.what());
			continue;
		}

		std::string date = line.substr(0, line.find(' '));
		double value = std::atof(line.substr(line.find_last_of(' ') + 1).c_str());

		if (value > 1000)
		{
			msg_error("too large a number.");
			continue;
		}
		else if (value < 0)
		{
			msg_error("not a positive number.");
			continue;
		}

		std::map<std::string, float>::const_iterator it;

		it = _database.lower_bound(date);

		if (it != _database.end() && it->first == date)
		{
			std::cout << line.substr(0, 10) << " => " << value << " = " << value * it->second << std::endl;
			continue;
		}

		if (it == _database.begin())
		{
			msg_error("date is too old => " + date);
			continue;
		}

		--it;
		std::cout << line.substr(0, 10) << " => " << value << " = " << value * it->second << std::endl;
	}

	file.close();
}
