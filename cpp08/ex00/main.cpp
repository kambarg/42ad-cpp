/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:00:00 by gkambarb          #+#    #+#             */
/*   Updated: 2026/12/07 19:00:00 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <iterator>
#include <vector>
#include <list>
#include <deque>

int main(void)
{
    std::vector<int> numbers;

    numbers.push_back(1);
    numbers.push_back(2);
    numbers.push_back(2);
    numbers.push_back(4);

    std::cout << "=== vector ===" << std::endl;
    try
    {
        std::vector<int>::iterator it = easyfind(numbers, 2);

        std::cout << "found: " << *it << std::endl;
        std::cout << "index: " << std::distance(numbers.begin(), it) << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    try
    {
        easyfind(numbers, 42);
        std::cout << "unexpected success" << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << "missing: " << e.what() << std::endl;
    }

    std::cout << std::endl;
    std::cout << "=== list ===" << std::endl;
    std::list<int> values;

    values.push_back(10);
    values.push_back(20);
    values.push_back(30);
    try
    {
        std::cout << "found: " << *easyfind(values, 30) << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << std::endl;
    std::cout << "=== const deque ===" << std::endl;
    std::deque<int> sequence;

    sequence.push_back(7);
    sequence.push_back(8);
    const std::deque<int> constant(sequence);

    try
    {
        std::cout << "found: " << *easyfind(constant, 8) << std::endl;
        easyfind(constant, 0);
    }
    catch (const std::exception& e)
    {
        std::cout << "missing: " << e.what() << std::endl;
    }

    std::cout << std::endl;
    std::cout << "=== empty ===" << std::endl;
    std::vector<int> empty;

    try
    {
        easyfind(empty, 1);
    }
    catch (const std::exception& e)
    {
        std::cout << "empty: " << e.what() << std::endl;
    }
    return 0;
}
