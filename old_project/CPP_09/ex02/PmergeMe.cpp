# include "PmergeMe.hpp"
# include <sys/time.h>
# include <set>
# include <stdexcept>
# include <iostream>
# include <cctype>
# include <deque>
# include <vector>





static void	msg_error(std::string s1 = "", std::string s2 = "", std::string s3 = "")
{
	std::cerr << RED BOLD << "Error: " << RESET RED << s1 << " " << s2 << " " << s3 << RESET << std::endl;
}

static long long	get_time_now()
{
	struct timeval	tv;
	gettimeofday(&tv, NULL);
	return (tv.tv_sec * 1000000LL + tv.tv_usec);
}

static int	Atoi(const char* str)
{
	long long	result = 0;
	int	sign = 1;

	if (*str == '-' || *str == '+')
		throw std::invalid_argument("bad input => " + std::string(str));

	while (*str)
	{
		if (!std::isdigit(*str))
			throw std::invalid_argument("bad input => " + std::string(str));

		result = result * 10 + (*str - '0');
		str++;
	}

	if (result > 2147483647 || result < 0)
		throw std::out_of_range("bad input => out of range.");

	return result * sign;
}

static int jacobsthal(int n)
{
	if (n == 0)
		return (0);
	if (n == 1)
		return (1);

	int prev2 = 0;
	int prev1 = 1;
	int current = 0;

	for (int i = 2; i <= n; i++)
	{
		current = prev1 + 2 * prev2;
		prev2 = prev1;
		prev1 = current;
	}
	return (current);
}





void	PmergeMe::print_deque() const
{
	for (std::deque<int>::const_iterator it = _deque.begin(); it != _deque.end(); ++it)
		std::cout << *it << " ";
	std::cout << std::endl;
}

void	PmergeMe::print_vector() const
{
	int count = 0;
	for (std::vector<int>::const_iterator it = _vector.begin(); it != _vector.end(); ++it)
	{
		if (count == 5)
		{
			std::cout << "[...]";
			break;
		}
		std::cout << *it << " ";
		count++;
	}
	std::cout << std::endl;
}

void PmergeMe::verif_integer(char** ag)
{
	std::set<int>	list;

	std::pair<std::set<int>::iterator, bool>	test;

	for (int i = 0; ag[i]; ++i)
	{
		int value = Atoi(ag[i]);
		test = list.insert(value);

		if (test.second == false)
			throw std::invalid_argument("duplicate value => " + std::string(ag[i]));

		_vector.push_back(value);
		_deque.push_back(value);
	}
}

void	PmergeMe::execute(char** ag)
{
	try {
		verif_integer(ag);
	}
	catch (const std::exception& e) {
		msg_error(e.what());
		return;
	}
	std::cout << "Before: ";
	print_vector();

	long long start = get_time_now();
	algorithm_vector();
	long long end = get_time_now();

	std::cout << "After:  ";
	print_vector();

	std::cout << "Time to process a range of " << _vector.size() << " elements with std::vector : " << (end - start) << " us" << std::endl;

	start = get_time_now();
	algorithm_deque();
	end = get_time_now();

	std::cout << "Time to process a range of " << _deque.size() << " elements with std::deque  : " << (end - start) << " us" << std::endl;
}

void PmergeMe::algorithm_vector()
{
	algorithm_container<std::vector<int>, PairVector>(_vector);
}

void PmergeMe::algorithm_deque()
{
	algorithm_container<std::deque<int>, PairDeque>(_deque);
}





template <typename Container, typename PairContainer>
PairContainer PmergeMe::makePairs(const Container& container)
{
	PairContainer pairs;

	for (size_t i = 0; i + 1 < container.size(); i += 2)
	{
		int a = container[i];
		int b = container[i + 1];

		if (a > b)
			pairs.push_back(std::make_pair(a, b));
		else
			pairs.push_back(std::make_pair(b, a));
	}

	return pairs;
}

template <typename PairContainer>
int PmergeMe::findLoser(int winner, const PairContainer& pairs)
{
	for (size_t i = 0; i < pairs.size(); ++i)
	{
		if (pairs[i].first == winner)
			return pairs[i].second;
	}

	throw std::runtime_error("winner not found");
}


template <typename Container>
typename Container::iterator PmergeMe::findWinner(int winner, Container& mainChain)
{
	typename Container::iterator it = mainChain.begin();

	while (it != mainChain.end())
	{
		if (*it == winner)
			return it;
		++it;
	}

	return mainChain.end();
}

template <typename Container, typename PairContainer>
void PmergeMe::algorithm_container(Container& container)
{
	if (container.size() <= 1)
		return;

	PairContainer pairs = makePairs<Container, PairContainer>(container);

	bool hasLastElement = (container.size() % 2 != 0);
	int lastElement = hasLastElement ? container.back() : 0;

	Container winners;

	for (size_t i = 0; i < pairs.size(); ++i)
		winners.push_back(pairs[i].first);

	algorithm_container<Container, PairContainer>(winners);

	Container mainChain;

	mainChain.push_back(findLoser(winners[0], pairs));

	for (size_t i = 0; i < winners.size(); ++i)
		mainChain.push_back(winners[i]);

	size_t old_jacob = 1;

	for (size_t i = 3; ; ++i)
	{
		size_t index = jacobsthal(i);

		for (; index > old_jacob; --index)
		{
			if (index > winners.size())
			{
				if (hasLastElement)
				{
					typename Container::iterator pos = std::lower_bound(mainChain.begin(), mainChain.end(), lastElement);

					mainChain.insert(pos, lastElement);
					hasLastElement = false;
				}
				continue;
			}

			int winner = winners[index - 1];
			int loser = findLoser(winner, pairs);

			typename Container::iterator limit = findWinner(winner, mainChain);

			typename Container::iterator pos = std::lower_bound(mainChain.begin(), limit, loser);

			mainChain.insert(pos, loser);
		}

		old_jacob = jacobsthal(i);

		if (old_jacob >= winners.size() && hasLastElement == false)
			break;
	}

	container = mainChain;
}
