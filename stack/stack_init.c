#include "../push_swap.h"

int init_stack(t_node **a, int argc, char **argv)
{
    int     i;
    t_node  *node;

    i = 1;
    while (i < argc)
    {
        node = new_node(ft_atoi(argv[i]));
        if (!node)
        {
            free_stack(a);
            return (-1);
        }
        ft_lstadd_back(a, node);
        i++;
    }
    return (0);
}

