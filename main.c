 
#include "push_swap.h"

/*int main(int argc, char **argv)
{
    t_node  *a;
    t_node  *b;

    a = NULL;
    b = NULL;
    if (argc < 2)
        return (0);
    if (init_stack(&a, argc, argv) == -1)
        return (1);
    print_stack(a);
    free_stack(&a);
    free_stack(&b);
    return (0);
}*/
#include <stdio.h>

static void free_args_test(char **args)
{
    int i;

    i = 0;
    while (args[i])
    {
        free(args[i]);
        i++;
    }
    free(args);
}
int main(int argc, char **argv)
{
    char    **args;
    int     i;

    args = split_args(argc, argv);
    if (!args)
        return (1);
    i = 0;
    while (args[i])
    {
        printf("args[%d] = %s\n", i, args[i]);
        i++;
    }
    free_args_test(args);
    return (0);
}
