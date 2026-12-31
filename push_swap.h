
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include "libft/libft.h"

typedef struct s_node
{
    int             value;
    struct s_node   *next;
}   t_node;

t_node   *new_node(int value);
t_node	*stack_last(t_node *node);
void     stack_add_back(t_node **stack, t_node *node);
void     free_stack(t_node **stack);
void     print_stack(t_node *stack);
int init_stack(t_node **a, char **args);
char    **split_args(int argc, char **argv);
int    validate_number(char *str);
int	validate_args(char **args);

void	sa(t_node **a);
void	sb(t_node **b);
void	ss(t_node **a, t_node **b);

void	pa(t_node **a, t_node **b);
void	pb(t_node **a, t_node **b);

void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);

void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);

#endif
