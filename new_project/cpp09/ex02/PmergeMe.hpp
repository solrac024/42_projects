#ifndef PMERGEME_HPP
# define PMERGEME_HPP

# define RED	"\033[0;31m"
# define BLUE	"\033[0;34m"
# define PURPLE	"\033[0;35m"
# define BOLD	"\033[1m"
# define UNDER	"\033[4m"
# define RESET	"\033[0m"

# include <deque>
# include <vector>

class PmergeMe
{
	private:
		std::deque<int>		_deque;
		std::vector<int>	_vector;

		typedef std::pair<int, int> Pair;
		typedef std::vector<Pair> PairVector;
		typedef std::deque<Pair>  PairDeque;

		template <typename Container, typename PairContainer>
		void algorithm_container(Container& container);

		template <typename Container, typename PairContainer>
		PairContainer makePairs(const Container& container);

		template <typename PairContainer>
		int findLoser(int winner, const PairContainer& pairs);

		template <typename Container>
		typename Container::iterator findWinner(int winner, Container& mainChain);

		void algorithm_vector();
		void algorithm_deque();
		void verif_integer(char** ag);

	public:
		PmergeMe() {}
		PmergeMe(const PmergeMe& other) { *this = other; }
		PmergeMe& operator=(const PmergeMe& other) { if (this != &other) { _deque = other._deque; _vector = other._vector; } return *this; }
		~PmergeMe() {}

		void	execute(char** ag);
		void	print_deque() const;
		void	print_vector() const;
};

#endif
