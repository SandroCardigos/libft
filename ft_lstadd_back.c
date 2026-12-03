/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sacardig <sacardig@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:37:46 by sacardig          #+#    #+#             */
/*   Updated: 2026/12/03 17:17:59 by sacardig         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
void ft_lstadd_back(t_list **lst, t_list *new)
{
  t_list *node;
  if(!lst || !new)
  {
    return ;
  }
  if (!*lst)
  {
    *lst = new;
    return ;
  }
  node = ft_lstlast(*lst);
  node->next = new;
}

// #include <stdio.h>
// int main()
// {
//     t_list *node;
//     t_list *node2;
//     t_list *node3;

//     node = ft_lstnew("A");
//     node2 = ft_lstnew("B");
//     node3 = ft_lstnew("C");
//     ft_lstadd_back(&node, node2);
//     ft_lstadd_back(&node, node3);
//     printf("%s", (char *)node->next->next->content);
// }


