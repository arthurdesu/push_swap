/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mouad <mouad@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 18:34:38 by mouad             #+#    #+#             */
/*   Updated: 2026/12/13 08:45:58 by mouad            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void *ft_free(char **s, int i)
{
    while (i)
        free(s[--i]);
    free(s);
    return (NULL);
}

static int  ft_countwords(char *s, char c)
{
    int count;
    int i;

    i = 0;
    count = 0;
    while (s[i])
    {
        if (!i && s[i] != c)
            count++;
        else if (s[i] != c && s[i - 1] == c)
            count++;
        i++;
    }
    return (count);
}

static void ft_skip(char *s, char c, int *start, int *end)
{
    while (s[(*end)] == c && s[(*end)])
        (*end)++;
    (*start) = (*end);
    while (s[(*end)] != c && s[(*end)])
        (*end)++;
}

static void ft_cpy(char *src, char *dest, int start, int end)
{
    int i;

    i = 0;
    while (start + i < end)
    {
        dest[i] = src[start + i];
        i++;
    }
    dest[i] = '\0';
}

char    **ft_split(char *s, char c)
{
    char    **arr;
    int     words;
    int     start;
    int     end;
    int     i;

    i = 0;
    end = 0;
    words = ft_countwords(s, c);
    if (!words)
        return (NULL);
    arr = malloc((words + 1) * sizeof(char *));
    if (!arr)
        return (NULL);
    while (i < words)
    {
        ft_skip(s, c, &start, &end);
        arr[i] = malloc((end - start) + 1);
        if (!arr[i])
            return (ft_free(arr, i));
        ft_cpy(s, arr[i++], start, end);
    }
    arr[words] = NULL;
    return (arr);
}

// int main(int ac, char **av)
// {
//     int woda = ft_countwords(av[1], av[2][0]);
//     char **arr = ft_split(av[1], av[2][0]);
//     for (int i = 0; i < woda; i++)
//         printf("[%s]\n", arr[i]);
//     printf("[%s]\n", arr[woda]);
//     for (int i = 0; i < woda; i++)
//         free(arr[i]);
//     free(arr);
//     return (0);
// }
