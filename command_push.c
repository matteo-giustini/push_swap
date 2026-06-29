#include "push_swap.h"

static void	push(t_stack_node **src, t_stack_node **dst)
{
	t_stack_node	*node;

	if (!src || !*src)
		return ;
	node = *src;
	*src = node->next;
	if (*src)
		(*src)->prev = NULL;
	node->next = *dst;
	if (*dst)
		(*dst)->prev = node;
	node->prev = NULL;

	*dst = node;
}

void	pa(t_stack_node **a, t_stack_node **b, t_config *config)
{
	push(b, a);
	write_op("pa", config);
}

void	pb(t_stack_node **a, t_stack_node **b, t_config *config)
{
	push(a, b);
	write_op("pb", config);
}