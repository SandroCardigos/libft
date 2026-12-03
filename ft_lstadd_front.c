/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sacardig <sacardig@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:37:56 by sacardig          #+#    #+#             */
/*   Updated: 2026/12/03 16:37:58 by sacardig         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void ft_lstadd_front(t_list **lst, t_list *new)
{
    if (!lst || !new)
        return ;
    new->next = *lst;
    *lst = new;
}

// #include <stdio.h>
// int main()
// {
//     t_list *node;
//     t_list *node2;
//     node = ft_lstnew("ola");
//     node2 = ft_lstnew("content");
//     ft_lstadd_front(&node, node2);
//     printf("%s", (char *)node2->next->content);
// }