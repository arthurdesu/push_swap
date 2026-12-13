/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_fill.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 18:48:33 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 11:35:02 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void ft_free(char **args)
{
    int i;

    i = 0;
    while (args[i])
        free(args[i++]);
    free(args);
}

static void ft_exit(t_stack **a, char **args)
{
    ft_stackclear(a);
    ft_free(args);
    exit (ft_putstr_fd(2, "Error\n"));
}

static void ft_fill(t_stack **a, char **args)
{
    t_stack *node;
    t_stack *last;
    int     check;
    int     nbr;
    int     i;

    i = 0;
    check = 1;
    last = ft_stacklast(a);
    while (args[i])
    {
        nbr = ft_atoi(args[i++], &check);
        if (!check)
            ft_exit(a, args);
        node = ft_stacknew(nbr);
        if (!node)
            ft_exit(a, args);
        if (!last)
            *a = node;
        else
            last->next = node;
        last = node;
    }
}

void    ft_stack_fill(t_stack **a, char **av)
{
    char    **args;
    int     i;

    i = 1;
    while (av[i])
    {
        args = ft_split(av[i++], ' ');
        if (!args)
        {
            ft_stackclear(a);
            exit (ft_putstr_fd(2, "Error\n"));
        }
        ft_fill(a, args);
        ft_free(args);
    }
    ft_setindex(a);
    // ft_duplicate(a);
}
