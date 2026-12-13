/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:02:03 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 17:10:05 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// static void ft_adaptive(t_stack **a, t_stack **b, t_flags *flags)
// {
//     float   disorder;

//     disorder = ft_disorder(a);
//     if (disorder < 0.2)
//         flags->simple = 1;
//     else if (disorder < 0.5)
//         flags->medium = 1;
//     else
//         flags->complex = 1;
//     ft_sort(a, b, flags);
// } 

void    ft_sort(t_stack **a, t_stack **b, t_flags *flags)
{
    t_ops   ops;

    ops = (t_ops){0};
    if (flags->simple)
        ft_selection_sort(a, b, &ops);
    // else if (flags->medium)
    //     ft_chunk_sort(a, b, &ops);
    // else if (flags->complex)
    //     ft_radix_sort(a, b, &ops);
    // else
    //     ft_adaptive(a, b, &ops);
    // if (flags->bench)
    //     ft_bench();
}
