# include "RPN.hpp"
# include <iostream>




static void	msg_error(std::string s1 = "", std::string s2 = "", std::string s3 = "")
{
	std::cerr << RED BOLD << "Error: " << RESET RED << s1 << " " << s2 << " " << s3 << RESET << std::endl;
}

RPN& RPN::operator=(const RPN& other)
{
	if (this != &other)
		this->_stack = other._stack;
	return *this;
}




bool	RPN::is_operator(char c) const
{
	return (c == '+' || c == '-' || c == '*' || c == '/');
}

void	RPN::calculate(std::string str)
{
	std::stack<int>		stack;

	for (size_t i = 0; i < str.size(); ++i)
	{
		if (std::isspace(str[i]))
			continue;

		else if (std::isdigit(str[i]))
			stack.push(str[i] - '0');

		else if (is_operator(str[i]))
		{
			if (stack.size() < 2)
			{
				msg_error("not enough operands for the operator:", std::string(1, str[i]));
				return;
			}

			int b = stack.top(); stack.pop();
			int a = stack.top(); stack.pop();

			switch (str[i])
			{
				case '+': stack.push(a + b); break;
				case '-': stack.push(a - b); break;
				case '*': stack.push(a * b); break;
				case '/':
					if (b == 0)
					{
						msg_error("division by zero");
						return;
					}
					stack.push(a / b);
					break;
			}
		}
		else
		{
			msg_error("invalid character in the expression:", std::string(1, str[i]));
			return;
		}
	}

	if (stack.size() != 1)
	{
		msg_error("invalid expression: too many operands");
		return;
	}

	std::cout << stack.top() << std::endl;
}
