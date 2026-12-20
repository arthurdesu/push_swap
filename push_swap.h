/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:23:33 by mouad             #+#    #+#             */
/*   Updated: 2026/12/20 11:08:22 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SAWP_H
# define PUSH_SAWP_H

# include <stdio.h>
# include <stdlib.h>
# include <limits.h>
# include <unistd.h>

# define SIMPLE "--simple"
# define MEDIUM "--medium"
# define COMPLEX "--complex"
# define ADAPTIVE "--adaptive"
# define BENCH "--bench"

typedef struct s_stack {
    int             nbr;
    int             idx;
    struct s_stack *next;
}   t_stack;

typedef struct s_flags {
    int simple;
    int medium;
    int complex;
    int adaptive;
    int bench;
}   t_flags;

typedef struct s_ops {
    int     pa;
    int     pb;
    int     sa;
    int     sb;
    int     ra;
    int     rb;
    int     rra;
    int     rrb;
}   t_ops;

// Start sorting algorithms:
void    ft_radix_sort(t_stack **a, t_stack **b, t_ops *ops);
void    ft_chunk_sort(t_stack **a, t_stack **b, t_ops *ops);
void    ft_selection_sort(t_stack **a, t_stack **b, t_ops *ops);
// End sorting algorithms

// Start main functions:
void    ft_stackfill(t_stack **a, char **av, int i);
void    ft_flags(t_flags *flags, char **av, int *i);
void    ft_sort(t_stack **a, t_stack **b, t_flags *flags);
// End main functions

// Start moves:
void    pa(t_stack **a, t_stack **b, t_ops *ops);
void    pb(t_stack **a, t_stack **b, t_ops *ops);
void    ra(t_stack **a, t_ops *ops);
void    rb(t_stack **b, t_ops *ops);
void    rra(t_stack **a, t_ops *ops);
void    rrb(t_stack **b, t_ops *ops);
// End moves

// Start stack tools:
t_stack *ft_stacknew(int nbr);
t_stack *ft_stacklast(t_stack **a);
float   ft_disorder(t_stack **a);
void    ft_stackclear(t_stack **a);
void    ft_setindex(t_stack **a);
int     ft_stacksize(t_stack **s);
int     ft_issort(t_stack **a);
// End stack tools

// Start string tools:
char    **ft_split(char *s, char c);
int     ft_strlen(char *s);
int     ft_atoi(char *nb, int *check);
int     ft_putstr_fd(int fd, char *s);
int     ft_strncmp(char *s1, char *s2, int n);
// End string tools

// Start tools:
int     ft_sqrt(int n);
int     ft_maxpos(t_stack **s);
int     ft_inrange(t_stack **a, int range);
// End tools

#endif