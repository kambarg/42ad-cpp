/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:00:00 by gkambarb          #+#    #+#             */
/*   Updated: 2026/12/23 12:01:23 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <vector>
#include <list>

int main(void)
{
    std::cout << "=== subject test ===" << std::endl;
    Span sp = Span(5);

    sp.addNumber(6);
    sp.addNumber(3);
    sp.addNumber(17);
    sp.addNumber(9);
    sp.addNumber(11);
    std::cout << sp.shortestSpan() << std::endl;
    std::cout << sp.longestSpan() << std::endl;

    std::cout << std::endl;
    std::cout << "=== full and too few numbers ===" << std::endl;
    try
    {
        sp.addNumber(1);
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    Span one(1);

    one.addNumber(42);
    try
    {
        std::cout << one.shortestSpan() << std::endl;
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << std::endl;
    std::cout << "=== range of 10000 ===" << std::endl;
    std::vector<int> many;
    Span big(10000);

    for (int i = 0; i < 10000; ++i)
        many.push_back(i * 2);
    big.addNumber(many.begin(), many.end());
    std::cout << "shortest: " << big.shortestSpan() << std::endl;
    std::cout << "longest: " << big.longestSpan() << std::endl;

    try
    {
        std::vector<int> extra(1, 1);

        big.addNumber(extra.begin(), extra.end());
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
    }

    std::cout << std::endl;
    std::cout << "=== range from a list ===" << std::endl;
    std::list<int> fromList;
    Span lsp(4);

    fromList.push_back(4);
    fromList.push_back(20);
    fromList.push_back(7);
    fromList.push_back(15);
    lsp.addNumber(fromList.begin(), fromList.end());
    std::cout << "shortest: " << lsp.shortestSpan() << std::endl;
    std::cout << "longest: " << lsp.longestSpan() << std::endl;

    std::cout << std::endl;
    std::cout << "=== copy ===" << std::endl;
    Span copy(sp);

    std::cout << "copy shortest: " << copy.shortestSpan() << std::endl;
    std::cout << "copy longest: " << copy.longestSpan() << std::endl;
    
    return 0;
}
