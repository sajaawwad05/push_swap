#include "../push_swap.h"

int	init_stack(t_node **a, char **args)
{
    int     i;
    t_node  *node;

    i = 0;
    while (args[i])
    {
        node = new_node(ft_atoi(args[i]));
        if (!node)
        {
            free_stack(a);
            return (-1);
        }
        stack_add_back(a, node);
        i++;
    }
    return (0);
}

