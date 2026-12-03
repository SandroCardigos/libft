/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sacardig <sacardig@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:22:22 by sacardig          #+#    #+#             */
/*   Updated: 2026/12/03 18:22:34 by sacardig         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strjoin(char const *s1, char const *s2)
{
    char    *res;
    size_t  l1;
    size_t  l2;

    if (!s1 || !s2)
        return (NULL);
    l1 = ft_strlen(s1);
    l2 = ft_strlen(s2);
    res = malloc(l1 + l2 + 1);
    if (!res)
        return (NULL);
    ft_memcpy(res, s1, l1);
    ft_memcpy(res + l1, s2, l2 + 1);
    return (res);
}