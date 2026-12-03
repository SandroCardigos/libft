/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sacardig <sacardig@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:23:13 by sacardig          #+#    #+#             */
/*   Updated: 2026/12/03 17:51:02 by sacardig         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
void ft_lstdelone(t_list *lst, void (*del)(void *))
{
    if (!lst || !del)
        return ;
    del(lst->content);
    free(lst);
}

// void del(void *content)
// {
//     free(content);
// }


// #include <stdio.h>
// int main()
// {
//     t_list *node;
//     t_list *node1;
//     t_list *node3;

//     node = ft_lstnew(ft_strdup("A"));
//     node1 = ft_lstnew(ft_strdup("B"));
//     node3 = ft_lstnew(ft_strdup("C"));
//     node -> next = node1;
//     node1->next = node3;
//     printf("%s", (char *)node->content);
//     printf("\n");
//     printf("%s", (char *)node->next->content);
//     printf("\n");
//     printf("%s", (char *)node->next->next->content);
//     printf("\n");
//     ft_lstdelone(node1, del);
//     printf("%s", (char *)node->content);
//     printf("\n");
//     printf("%s", (char *)node->next->content);
// }
