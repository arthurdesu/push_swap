/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*    ft_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:25:36 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 16:45:47 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void ft_rotate(t_stack **s)
{
    t_stack *last;
    t_stack *first;

    if (!*s)
        return ;
    first = *s;
    last = *s;
    while (last->next)
        last = last->next;
    *s = (*s)->next;
    last->next = first;
    first->next = NULL;
}

void    ra(t_stack **a, t_ops *ops)
{
    ft_putstr_fd(1, "ra\n");
    ft_rotate(a);
    ops->ra++;
}

void    rb(t_stack **b, t_ops *ops)
{
    ft_putstr_fd(1, "rb\n");
    ft_rotate(b);
    ops->rb++;
}
