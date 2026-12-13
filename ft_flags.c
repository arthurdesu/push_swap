/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flags.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:39:17 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 17:23:23 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int  has_mode(t_flags *f)
{
    return (f->adaptive || f->complex || f->medium || f->simple);
}

static int  ft_isflag(char *s, char *flag)
{
    if (ft_strlen(s) > ft_strlen(flag))
        return (0);
    return (ft_strncmp(s, flag, ft_strlen(flag)) == 0);
}

static int ft_setflag(char *s, char *flag, int *field)
{
    if (!ft_isflag(s, flag))
        return (0);
    *field = 1;
    return (1);
}

static void ft_valid(char *s, t_flags *flags)
{
    if ( !has_mode(flags)
        && (ft_setflag(s, SIMPLE, &flags->simple)
        || ft_setflag(s, MEDIUM, &flags->medium)
        || ft_setflag(s, COMPLEX, &flags->complex)
        || ft_setflag(s, ADAPTIVE, &flags->adaptive)))
        return ;
    else if (ft_setflag(s, BENCH, &flags->bench))
        return ;
    exit (ft_putstr_fd(2, "Error\n"));
}

void    ft_flags(t_flags *flags, char **av, int *i)
{
    while (*i <= 2 && !ft_strncmp(av[*i], "--", 2))
    {
        if (!av[(*i) + 1] || ft_isflag(av[*i], av[(*i) + 1]))
            exit (ft_putstr_fd(2, "Error\n"));
        ft_valid(av[(*i)++], flags);
    }
    if (!has_mode(flags))
        flags->adaptive = 1;
}
