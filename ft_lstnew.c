#include "libft.h"

t_list *ft_lstnew(void *content)
{
    t_list  *node;

    node = malloc(sizeof(t_list));
    if (!node)
        return (NULL);
    node->content = content;
    node->next = NULL;
    return (node);
}

// #include <stdio.h>
// int main()
// {
//     t_list *node;
//     char ptr[] = "ola";

//     node = ft_lstnew(ptr);
//     printf("%s", (char *)node->content);
    
//     t_list *node2;
//     char ptr2[] = "adeus";
//     node2 = ft_lstnew(ptr2);
//     node->next = node2;
//     printf("%s", (char *)node->next->content);
// }