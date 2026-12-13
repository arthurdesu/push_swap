/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_selection_sort.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 08:04:30 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 18:13:54 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int  ft_minpos(t_stack **a)
{
    t_stack *curr;
    int     min;
    int     pos;

    pos = 0;
    min = (*a)->idx;
    curr = (*a)->next;
    while (curr)
    {
        if (min > curr->idx)
            min = curr->idx;
        curr = curr->next;
    }
    curr = *a;
    while (curr && min != curr->idx)
    {
        pos++;
        curr = curr->next;
    }
    return (pos);
}

void    ft_selection_sort(t_stack **a, t_stack **b, t_ops *ops)
{
    int size;
    int pos;

    while (!ft_issort(a))
    {
        size = ft_stacksize(a);
        while ((*a)->next)
        {
            pos = ft_minpos(a);
            if (pos <= size / 2)
                while (pos--)
                    ra(a, ops);
            else
            {
                printf("%d\n", pos);
                pos = size - pos;
                while (pos--)
                    rra(a, ops);
            }
            pb(a, b, ops);
            size--;
        }
        while (*b)
            pa(a, b, ops);
    }
}
