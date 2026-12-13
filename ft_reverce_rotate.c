/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverce_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:36:58 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 18:03:14 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void ft_reverce_rotate(t_stack **s)
{
    t_stack *before_last;
    t_stack *last;

    if (!*s)
        return ;
    before_last = *s;
    while (before_last->next->next)
        before_last = before_last->next;
    last = before_last->next;
    before_last->next = NULL;
    last->next = *s;
    *s = last;
}

void    rra(t_stack **a, t_ops *ops)
{
    ft_putstr_fd(1, "rra\n");
    ft_reverce_rotate(a);
    ops->rra++;
}

void    rrb(t_stack **b, t_ops *ops)
{
    ft_putstr_fd(1, "rrb\n");
    ft_reverce_rotate(b);
    ops->rrb++;
}
