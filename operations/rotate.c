#include "../push_swap.h"

static void	rotate(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	first = *stack;
	*stack = first->next;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

void	ra(t_node **a)
{
	if (!a || !*a || !(*a)->next)
		return ;
	rotate(a);
	write(1, "ra\n", 3);
}

void	rb(t_node **b)
{
	if (!b || !*b || !(*b)->next)
		return ;
	rotate(b);
	write(1, "rb\n", 3);
}

void	rr(t_node **a, t_node **b)
{
	int	rotated;

	rotated = 0;
	if (a && *a && (*a)->next)
	{
		rotate(a);
		rotated = 1;
	}
	if (b && *b && (*b)->next)
	{
		rotate(b);
		rotated = 1;
	}
	if (rotated)
		write(1, "rr\n", 3);
}
