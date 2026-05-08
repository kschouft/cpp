/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf42@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 00:26:31 by keschouf          #+#    #+#             */
/*   Updated: 2025/01/23 20:24:14 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"

struct CompareByValue
{
    template <typename Iterator>
    bool operator()(Iterator a, Iterator b) const
	{
        return (*a < *b);
	}
};

PmergeMe::PmergeMe(){
}

PmergeMe::PmergeMe(int ac, char **av)
{
	for (int i = 1; i < ac; i++)
	{
		if (!is_integer(av[i]))
			throw std::runtime_error("Error: Invalid numbers");			
	}
	PmergeMe::init(ac, av);
}

PmergeMe::PmergeMe(PmergeMe &src)
{
	this->_lst = src._lst;
	this->_vec = src._vec;
	this->_timelst = src._timelst;
	this->_timevec = src._timevec;
}

PmergeMe &PmergeMe::operator=(PmergeMe &rhs)
{
	if (this != &rhs)
	{
		this->_lst = rhs._lst;
		this->_vec = rhs._vec;
		this->_timelst = rhs._timelst;
		this->_timevec = rhs._timevec;
	}
	return (*this);
}

PmergeMe::~PmergeMe(){
}

bool    PmergeMe::is_integer(std::string str)
{
    int    nb;
    std::istringstream    iss(str);
    iss >> nb;
    return (iss.eof() && !iss.fail());
}

int jacobsthalNumber(int k)
{
    if (k == 0) return 0;
    if (k == 1) return 1;
    int prev2 = 0, prev1 = 1, current;
    for (int i = 2; i <= k; ++i)
	{
        current = prev1 + 2 * prev2;
        prev2 = prev1;
        prev1 = current;
    }
    return (current);
}

template <typename Container>
void pairs_swap(Container &vec, size_t pos, const size_t pair_size)
{

    typename Container::iterator it_right = vec.begin();
    typename Container::iterator it_left = vec.begin();

    std::advance(it_right, pos - 1);
    std::advance(it_left, pos - 1 - pair_size);
    if (*it_right < *it_left)
	{
		typename Container::iterator end = it_left;
        while (it_right != end)
		{
            std::swap(*it_left, *it_right);
            --it_left;
            --it_right;
        }
    }
}

template <typename Container>
Container fordJohnson(Container &cont, size_t pair_size)
{
    if (pair_size > cont.size() / 2)
        return cont;
    for (size_t i = 0; i <= cont.size();)
	{
        i += (pair_size * 2);
        if (i > cont.size())
            break;
        pairs_swap(cont, i, pair_size);
    }
    cont = fordJohnson(cont, pair_size *= 2);
    pair_size /= 2;

    typedef typename Container::iterator Iterator;
    std::vector<Iterator> main;
    std::vector<Iterator> pend;
    Iterator odd = cont.end();
    Container result;

    if (pair_size * 2 <= cont.size())
	{
        Iterator it = cont.begin();
        std::advance(it, pair_size - 1);
        main.push_back(it);

        it = cont.begin();
        std::advance(it, (pair_size * 2) - 1);
        main.push_back(it);
    }

    size_t i = pair_size * 2 - 1;

    for (; i < cont.size(); i += pair_size)
	{
        Iterator it = cont.begin();
        if (i + (pair_size * 2) < cont.size())
		{
            std::advance(it, i + pair_size);
            pend.push_back(it);

            i += pair_size;
            it = cont.begin();
            std::advance(it, i + pair_size);
            main.push_back(it);
        } 
		else if (i + pair_size < cont.size())
		{
            std::advance(it, i + pair_size);
            odd = it;
        }
    }

    i -= pair_size - 1;
    int jacobIt = 3;
    int jacobPrev = 0;
    int bound;
    int stop = 0;
    int inserted = 0;
    
    if (!pend.empty())
	{
        for (; stop != 1; ++jacobIt)
		{
            size_t jacob = jacobsthalNumber(jacobIt);
            if (pend.size() == 1)
			{
                typename std::vector<Iterator>::iterator pos = 
					std::upper_bound(main.begin(), main.end(), pend[0], CompareByValue());
                main.insert(pos, pend[0]);
                break;
            }
            bound = jacob + inserted + 1;
            if (jacob > pend.size())
			{
                jacob = pend.size() + 1;
                stop = 1;
            }
            if (bound > static_cast<int>(main.size()))
                bound = main.size();
            for (int index = jacob - 2; index >= jacobPrev; --index)
			{
                typename std::vector<Iterator>::iterator pos = 
					std::upper_bound(main.begin(), main.begin() + bound, pend[index], CompareByValue());
                main.insert(pos, pend[index]);
                ++inserted;
            }
            jacobPrev = jacob - 1;
        }
    }
    if (odd != cont.end())
	{
        typename std::vector<Iterator>::iterator pos;
		pos = std::upper_bound(main.begin(), main.end(), odd, CompareByValue());
        main.insert(pos, odd);
    }
    for (size_t build = 0; build < main.size(); ++build)
	{
        Iterator start = main[build];
        std::advance(start, -(pair_size - 1));

        Iterator end = main[build];
        std::advance(end, 1);

        for (Iterator it = start; it != end; ++it)
            result.push_back(*it);
    }
 	for (; i < cont.size(); ++i)
	{
        Iterator it = cont.begin();
        std::advance(it, i);
        result.push_back(*it);
    }
    return (result);
}

void PmergeMe::sortVector(int ac, char **av)
{
    clock_t start = clock();
    for (int i = 1; i < ac; i++)
        this->_vec.push_back(std::atoi(av[i]));
    this->_vec = fordJohnson(this->_vec, 1);
    clock_t end = clock();
    this->_timevec = static_cast<double>(end - start) / CLOCKS_PER_SEC;
}

void PmergeMe::sortList(int ac, char **av)
{
    clock_t start = clock();
    for (int i = 1; i < ac; i++)
        this->_lst.push_back(std::atoi(av[i]));
    this->_lst = fordJohnson(this->_lst, 1);
    clock_t end = clock();
    this->_timelst = static_cast<double>(end - start) / CLOCKS_PER_SEC;
}

void	PmergeMe::init(int ac, char **av)
{
	sortVector(ac, av);
	sortList(ac, av);
    std::cout << "Before : ";
	for (int i = 1; i < ac; i++)
		std::cout << av[i] << ' ';
    std::cout << std::endl;
    std::cout << "After : ";
	for (int i = 0; i < (int)this->_vec.size(); i++)
		std::cout << this->_vec[i] << ' ';
    std::cout << std::endl;
	std::cout << "Time to process a range of " << ac - 1 << " elements with std::vector : " << std::fixed << std::setprecision(6) << this->_timevec << " s" << std::endl;
	std::cout << "Time to process a range of " << ac - 1 << " elements with std::list : " << std::fixed << std::setprecision(6) << this->_timelst << " s" << std::endl;
}