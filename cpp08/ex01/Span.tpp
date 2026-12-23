/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.tpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gkambarb <gkambarb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:00:00 by gkambarb          #+#    #+#             */
/*   Updated: 2026/12/23 12:03:44 by gkambarb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_TPP
# define SPAN_TPP

template <typename Iterator>
void Span::addNumber(Iterator begin, Iterator end)
{
    std::vector<int> extra(begin, end);

    if (_numbers.size() + extra.size() > _maxSize)
        throw Span::FullException();
    _numbers.insert(_numbers.end(), extra.begin(), extra.end());
}

#endif
