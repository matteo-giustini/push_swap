#include "push_swap.h"

void	selection_sort(t_stack_node **a, t_config *config)
{
	t_stack_node	*b;
	t_stack_node	*min;

	if (!a || !*a || is_sorted(*a))
		return ;
	b = NULL;
	while ((*a)->next)
	{
		min = find_min(*a);
		rotate_to_top(a, min->nb, 'a', config);
		pb(a, &b, config);
	}
	while (b)
		pa(a, &b, config);
}