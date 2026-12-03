#include "libft.h"
unsigned int ft_lstsize(t_list *lst)
{
    unsigned int    i;

    i = 0;
    while (lst)
    {
        i++;
        lst = lst->next;
    }
    return (i);
}

// #include <stdio.h>
// int main()
// {
//     t_list *node;
//     t_list *node2;
//     t_list *node3;

//     node = ft_lstnew("ola");
//     node2 = ft_lstnew("adeus");
//     node3 = ft_lstnew("oladenovo");

//     node->next = node2;
//     node2->next = node3;
//     printf("%i", ft_lstsize(node));
// }
