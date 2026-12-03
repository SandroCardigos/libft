#include "libft.h"
t_list *ft_lstlast(t_list *lst)
{
  while (lst && lst->next != NULL)
  {
    lst = lst->next;
  }
  return(lst);
}

// #include <stdio.h>
// int main()
// {
//     t_list *node;
//     t_list *node2;
//     t_list *node3;

//     node = ft_lstnew("ola");
//     node2 = ft_lstnew("ola");
//     node3 = ft_lstnew("olA");

//     node->next = node2;
//     node2->next = node3;
//     t_list *ptr;
//     ptr = ft_lstlast(node);
//     printf("%s", (char *)ptr->content);
// }