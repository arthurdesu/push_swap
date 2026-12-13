/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stacktools.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 08:05:43 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 20:40:16 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack *ft_stacknew(int nbr)
{
    t_stack *new;

    new = malloc(sizeof(t_stack));
    if (!new)
        return (NULL);
    new->nbr = nbr;
    new->idx = 0;
    new->next = NULL;
    return (new);
}

t_stack *ft_stacklast(t_stack **a)
{
    t_stack *last;

    last = *a;
    if (!*a)
        return (NULL);
    while (last->next)
        last = last->next;
    return (last);
}

void    ft_stackclear(t_stack **a)
{
    t_stack *curr;
    t_stack *tmp;

    curr = *a;
    while (curr)
    {
        tmp = curr->next;
        free(curr);
        curr = tmp;
    }
}

int ft_stacksize(t_stack **s)
{
    t_stack *curr;
    int     size;

    size = 0;
    curr = *s;
    while (curr)
    {
        size++;
        curr = curr->next;
    }
    return (size);
}
