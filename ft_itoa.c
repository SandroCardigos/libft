/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sacardig <sacardig@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:24:07 by sacardig          #+#    #+#             */
/*   Updated: 2026/12/03 18:24:21 by sacardig         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t   num_len(long n)
{
    size_t  len;

    len = 1;
    if (n < 0)
    {
        n = -n;
        len++;
    }
    while (n >= 10)
    {
        n /= 10;
        len++;
    }
    return (len);
}

char    *ft_itoa(int n)
{
    char    *str;
    long    nb;
    size_t  len;

    nb = n;
    len = num_len(nb);
    str = malloc(len + 1);
    if (!str)
        return (NULL);
    str[len] = '\0';
    if (nb == 0)
        str[0] = '0';
    if (nb < 0)
    {
        str[0] = '-';
        nb = -nb;
    }
    while (nb > 0)
    {
        len--;
        str[len] = '0' + (nb % 10);
        nb /= 10;
    }
    return (str);
}