/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sacardig <sacardig@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:04:32 by sacardig          #+#    #+#             */
/*   Updated: 2026/12/03 18:52:37 by sacardig         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t ft_strlcat(char *dst, const char *src, size_t size)
{
    size_t  dlen;
    size_t  slen;
    size_t  i;

    slen = ft_strlen(src);
    dlen = 0;
    while (dst[dlen] && dlen < size)
        dlen++;
    if (dlen == size)
        return (size + slen);
    i = 0;
    while (src[i] && dlen + i + 1 < size)
    {
        dst[dlen + i] = src[i];
        i++;
    }
    dst[dlen + i] = '\0';
    return (dlen + slen);
}