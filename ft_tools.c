/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tools.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 10:52:50 by mouad             #+#    #+#             */
/*   Updated: 2026/12/20 11:23:49 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_sqrt(int n)
{
    int i;

    i = 1;
    if (n == 0)
        return (0);
    while (i * i <= n)
        i++;
    return (i);
}

int ft_inrange(t_stack **a, int range)
{
    t_stack *curr;
    int     pos;

    pos = 0;
    curr = *a;
    while (curr && curr->idx > range)
    {
        pos++;
        curr = curr->next;
    }
    return (pos);
}

int ft_maxpos(t_stack **s)
{
    t_stack *curr;
    int     max;
    int     pos;

    pos = 0;
    max = (*s)->idx;
    curr = (*s)->next;
    while (curr)
    {
        if (max < curr->idx)
            max = curr->idx;
        curr = curr->next;
    }
    curr = *s;
    while (curr && max != curr->idx)
    {
        pos++;
        curr = curr->next;
    }
    return (pos);
}
