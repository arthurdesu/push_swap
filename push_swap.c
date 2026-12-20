/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:33:24 by mouad             #+#    #+#             */
/*   Updated: 2026/12/20 11:31:20 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int ac, char **av)
{
    t_flags flags;
    t_stack *a;
    t_stack *b;
    int     i;

    i = 1;
    a = NULL;
    b = NULL;
    flags = (t_flags){0};
    if (ac < 2)
        return (1);
    ft_flags(&flags, av, &i);
    ft_stackfill(&a, av, i);
    ft_sort(&a, &b, &flags);
    // printf("\n========================================\n");
    // t_stack *curr = a;
    // while (curr)
    // {
    //     printf("A --> Index [%d]: Number [%d] \n", curr->idx, curr->nbr);
    //     curr = curr->next;
    // }
    // printf("========================================\n");
    // printf("\n========================================\n");
    // printf("Simple      : %d\n", flags.simple);
    // printf("Medium      : %d\n", flags.medium);
    // printf("Complex     : %d\n", flags.complex);
    // printf("Adaptive    : %d\n", flags.adaptive);
    // printf("Bench       : %d\n", flags.bench);
    // printf("========================================\n");
    ft_stackclear(&a);
    return (0);
}
