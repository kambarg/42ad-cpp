/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:00:00 by gkambarb          #+#    #+#             */
/*   Updated: 2026/12/23 12:03:55 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <vector>
# include <exception>

class Span
{
    private:
        unsigned int        _maxSize;
        std::vector<int>    _numbers;

    public:
        Span(void);
        Span(unsigned int n);
        Span(const Span& other);
        Span& operator=(const Span& other);
        ~Span(void);

        void addNumber(int number);
        unsigned int shortestSpan(void) const;
        unsigned int longestSpan(void) const;

        template <typename Iterator>
        void addNumber(Iterator begin, Iterator end);

        class FullException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };

        class NoSpanException : public std::exception
        {
            public:
                virtual const char* what() const throw();
        };
};

# include "Span.tpp"

#endif
