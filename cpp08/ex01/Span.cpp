/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:00:00 by gkambarb          #+#    #+#             */
/*   Updated: 2026/12/23 12:04:02 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <algorithm>

Span::Span(void) : _maxSize(0)
{
}

Span::Span(unsigned int n) : _maxSize(n)
{
}

Span::Span(const Span& other) : _maxSize(other._maxSize), _numbers(other._numbers)
{
}

Span& Span::operator=(const Span& other)
{
    if (this != &other)
    {
        _maxSize = other._maxSize;
        _numbers = other._numbers;
    }
    return *this;
}

Span::~Span(void)
{
}

void Span::addNumber(int number)
{
    if (_numbers.size() >= _maxSize)
        throw Span::FullException();
    _numbers.push_back(number);
}

unsigned int Span::shortestSpan(void) const
{
    if (_numbers.size() < 2)
        throw Span::NoSpanException();

    std::vector<int> sorted(_numbers);

    std::sort(sorted.begin(), sorted.end());

    unsigned int shortest = static_cast<unsigned int>(
        static_cast<long>(sorted.at(1)) - static_cast<long>(sorted.at(0)));

    for (std::vector<int>::size_type i = 2; i < sorted.size(); ++i)
    {
        unsigned int diff = static_cast<unsigned int>(
            static_cast<long>(sorted.at(i)) - static_cast<long>(sorted.at(i - 1)));

        if (diff < shortest)
            shortest = diff;
    }
    return shortest;
}

unsigned int Span::longestSpan(void) const
{
    if (_numbers.size() < 2)
        throw Span::NoSpanException();

    std::vector<int>::const_iterator minIt = std::min_element(_numbers.begin(), _numbers.end());
    std::vector<int>::const_iterator maxIt = std::max_element(_numbers.begin(), _numbers.end());

    return static_cast<unsigned int>(
        static_cast<long>(*maxIt) - static_cast<long>(*minIt));
}

const char* Span::FullException::what() const throw()
{
    return "span is full";
}

const char* Span::NoSpanException::what() const throw()
{
    return "no span can be found";
}
