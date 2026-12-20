/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 20:21:35 by mouad             #+#    #+#             */
/*   Updated: 2026/12/20 10:30:17 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int ft_bits(t_stack **a)
{
    t_stack *curr;
    int     bits;
    int     max;

    bits = 0;
    curr = *a;
    max = (*a)->idx;
    while (curr)
    {
        if (max < curr->idx)
            max = curr->idx;
        curr = curr->next;
    }
    while (max >> bits)
        bits++;
    return (bits);
}

void    ft_radix_sort(t_stack **a, t_stack **b, t_ops *ops)
{
    int size;
    int bits;
    int bit;

    bit = 0;
    bits = ft_bits(a);
    if (ft_issort(a))
        return ;
    while (bit < bits)
    {
        size = ft_stacksize(a);
        while (size--)
        {
            if (((*a)->idx >> bit) & 1)
                ra(a, ops);
            else
                pb(a, b, ops);
        }
        while (*b)
            pa(a, b, ops);
        bit++;
    }
}
