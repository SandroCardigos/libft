/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sacardig <sacardig@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 16:10:46 by sacardig          #+#    #+#             */
/*   Updated: 2026/12/03 18:20:42 by sacardig         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int ft_memcmp(const void *s1, const void *s2, size_t n)
{
    const unsigned char  *s;
    const unsigned char  *S;
    size_t i;
    
    s = (const unsigned char *) s1;
    S = (const unsigned char *) s2;
    i = 0;
    
    while (i < n)
    {
        if (s[i] != S[i])
            return (s[i] - S[i]);
        i++;
    }

    return (0);
}