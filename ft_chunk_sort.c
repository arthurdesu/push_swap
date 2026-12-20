/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_chunk_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 10:29:26 by mouad             #+#    #+#             */
/*   Updated: 2026/12/20 11:50:24 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void ft_move_to_top_a(t_stack **a, t_ops *ops, int range, int size)
{
    int pos;

    pos = ft_inrange(a, range);
    if (pos <= size / 2)
        while (pos--)
            ra(a, ops);
    else
    {
        pos = size - pos;
        while (pos--)
            rra(a, ops);
    }
}

static void ft_push_a(t_stack **a, t_stack **b, t_ops *ops)
{
    int pos;
    int size;

    size = ft_stacksize(b);
    while (*b)
    {
        pos = ft_maxpos(b);
        if (pos <= size / 2)
            while (pos--)
                rb(b, ops);
        else
        {
            pos = size - pos;
            while (pos--)
                rrb(b, ops);
        }
        pa(a, b, ops);
        size--;
    }
}

static void ft_push_b(t_stack **a, t_stack **b, t_ops *ops)
{
    int offset;
    int pushed;
    int size;

    pushed = 0;
    size = ft_stacksize(a);
    offset = ft_sqrt(size);
    while (*a)
    {
        if ((*a)->idx <= pushed + offset)
        {
            pb(a, b, ops);
            if ((*b)->idx < pushed)
                rb(b, ops);
            pushed++;
            size--;
        }
        else
            ft_move_to_top_a(a, ops, pushed + offset, size);
    }
}

void    ft_chunk_sort(t_stack **a, t_stack **b, t_ops *ops)
{
    if (ft_issort(a))
        return ;
    ft_push_b(a, b, ops);
    ft_push_a(a, b, ops);
}
