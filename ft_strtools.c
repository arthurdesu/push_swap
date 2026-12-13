/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtools.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:40:32 by mouad             #+#    #+#             */
/*   Updated: 2026/12/12 18:47:47 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_strlen(char *s)
{
    int i;

    i = 0;
    while (s[i])
        i++;
    return (i);
}

int ft_putstr_fd(int fd, char *s)
{
    int i;

    i = 0;
    while (s[i])
        write(fd, s + i++, 1);
    return (1);
}

int ft_strncmp(char *s1, char *s2, int n)
{
    int i;

    i = 0;
    while (i < n - 1
        && (unsigned char)s1[i] == (unsigned char)s2[i])
        i++;
    return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}


static int ft_check(int *check)
{
    *check = 0;
    return (-1);
}

int ft_atoi(char *nb, int *check)
{
    int     sign;
    int     i;
    long    n;

    i = 0;
    n = 0;
    sign = 1;
    while (nb[i] == ' ' || (nb[i] >= 9 && nb[i] <= 13))
        i++;
    if (nb[i] == '-' || nb[i] == '+')
    {
        if (nb[i] == '-')
            sign *= -1;
        i++;
    }
    while (nb[i] >= '0' && nb[i] <= '9')
    {
        n = (n * 10) + (nb[i++] - '0');
        if (n * sign < INT_MIN || n * sign > INT_MAX)
            return(ft_check(check));
    }
    if (nb[i] != '\0')
        return(ft_check(check));
    return (n * sign);
}
