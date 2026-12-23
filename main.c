
#include "push_swap.h"

int main(int argc, char **argv)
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
}

