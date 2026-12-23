
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
    int             value;
    struct s_node   *next;
}   t_node;

t_node   *new_node(int value);
t_node	*ft_lstlast(t_node *node);
void     ft_lstadd_back(t_node **stack, t_node *node);
void     free_stack(t_node **stack);
void     print_stack(t_node *stack);
int	ft_atoi(const char *str);
int	init_stack(t_node **a, int argc, char **argv);
#endif

