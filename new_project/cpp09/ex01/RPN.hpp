#ifndef RPN_HPP
# define RPN_HPP

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

# include <string>
# include <stack>

class RPN
{
	private:
		std::stack<int>	_stack;

		bool	is_operator(char c) const;

	public:
		RPN() {}
		RPN(const RPN& other) { *this = other; }
		RPN& operator=(const RPN& other);
		~RPN() {}

		void	calculate(std::string str);
};

#endif
