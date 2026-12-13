/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:10:23 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 18:13:32 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void ft_push(t_stack **from, t_stack **to)
{
    t_stack *tmp;

    if (!*from)
        return ;
    tmp = *from;
    *from = (*from)->next;
    tmp->next = *to;
    *to = tmp;
}

void    pa(t_stack **a, t_stack **b, t_ops *ops)
{
    ft_putstr_fd(1, "pa\n");
    ft_push(b, a);
    ops->pa++;
}

void    pb(t_stack **a, t_stack **b, t_ops *ops)
{
    ft_putstr_fd(1, "pb\n");
    ft_push(a, b);
    ops->pb++;
}
