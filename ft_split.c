/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sacardig <sacardig@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:23:04 by sacardig          #+#    #+#             */
/*   Updated: 2026/12/03 18:23:13 by sacardig         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t   count_words(char const *s, char c)
{
    size_t  count;
    int     in_word;

    count = 0;
    in_word = 0;
    while (*s)
    {
        if (*s != c && !in_word)
        {
            in_word = 1;
            count++;
        }
        else if (*s == c)
            in_word = 0;
        s++;
    }
    return (count);
}

static void     free_all(char **arr, size_t n)
{
    while (n > 0)
    {
        n--;
        free(arr[n]);
    }
    free(arr);
}

static char     **fill(char **arr, char const *s, char c)
{
    size_t  i;
    size_t  len;

    i = 0;
    while (*s)
    {
        if (*s == c)
            s++;
        else
        {
            len = 0;
            while (s[len] && s[len] != c)
                len++;
            arr[i] = ft_substr(s, 0, len);
            if (!arr[i])
                return (free_all(arr, i), NULL);
            i++;
            s += len;
        }
    }
    arr[i] = NULL;
    return (arr);
}

char    **ft_split(char const *s, char c)
{
    char    **arr;

    if (!s)
        return (NULL);
    arr = malloc((count_words(s, c) + 1) * sizeof(char *));
    if (!arr)
        return (NULL);
    return (fill(arr, s, c));
}