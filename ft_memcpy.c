/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sacardig <sacardig@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 15:23:34 by sacardig          #+#    #+#             */
/*   Updated: 2026/12/03 18:36:10 by sacardig         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
void *ft_memcpy(void *dest, const void *src, size_t n)
{
    unsigned char *d;
    const unsigned char *s;
    size_t i;

    d = (unsigned char *) dest;
    s = (const unsigned char *) src;
    i = 0;

    if (!dest && !src)
        return (NULL);
    while (i < n)
    {
        d[i] = s[i];
        i++;
    }
    return (dest);
}