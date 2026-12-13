/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stackvalidation.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:34:33 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 11:38:51 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_issort(t_stack **a)
{
    t_stack *curr;

    curr = *a;
    while (curr->next)
    {
        if (curr->idx > curr->next->idx)
            return (0);
        curr = curr->next;
    }
    return (1);
}

void    ft_setindex(t_stack **a)
{
    t_stack *curr_i;
    t_stack *curr_j;

    curr_i = *a;
    while (curr_i)
    {
        curr_j = curr_i->next;
        while (curr_j)
        {
            if (curr_i->nbr > curr_j->nbr)
                curr_i->idx++;
            curr_j = curr_j->next;
        }
        curr_i = curr_i->next;
    }
}
