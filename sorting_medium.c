#include "push_swap.h"

static t_stack_node	*find_chunk_node(t_stack_node *stack, int start, int end)
{
	t_stack_node	*current;

	current = stack;
	while (current)
	{
		if (current->final_index >= start
			&& current->final_index <= end)
			return (current);
		current = current->next;
	}
	return (NULL);
}

int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i * i < n)
		i++;
	return (i);
}

                // TO FIX!!!!!!!!!!!!!!!!1




static t_stack_node	*find_best_chunk_node(t_stack_node *stack,
					int start,
					int end)
{
	t_stack_node	*current;
	t_stack_node	*best;
	int				position;
	int				size;
	int				cost;
	int				best_cost;

	size = stack_size(stack);
	current = stack;
	best = NULL;
	position = 0;
	best_cost = size + 1;
	while (current)
	{
		if (current->final_index >= start
			&& current->final_index <= end)
		{
			cost = position;
			if (size - position < cost)
				cost = size - position;
			if (cost < best_cost)
			{
				best = current;
				best_cost = cost;
			}
		}
		position++;
		current = current->next;
	}
	return (best);
}

static void	push_chunks(t_stack_node **a,
					t_stack_node **b,
					int chunk_size,
					t_config *config)
{
	t_stack_node	*node;
	int				size;
	int				start;
	int				end;

	size = stack_size(*a);
	start = 0;
	while (start < size)
	{
		end = start + chunk_size - 1;
		if (end >= size)
			end = size - 1;
		node = find_best_chunk_node(*a, start, end);
		while (node)
		{
			rotate_to_top(a, node->nb, 'a', config);
			pb(a, b, config);
			if ((*b)->final_index < (start + end) / 2)
				rb(b, config);
			node = find_best_chunk_node(*a, start, end);
		}
		start += chunk_size;
	}
}

static void	restore_stack(t_stack_node **a,
					t_stack_node **b,
					t_config *config)
{
	t_stack_node	*max;

	while (*b)
	{
		max = find_max_index(*b);
		rotate_to_top(b, max->nb, 'b', config);
		pa(a, b, config);
	}
}

void	chunk_sort(t_stack_node **a, t_config *config)
{
	t_stack_node	*b;
	int				chunk_size;

	if (!a || !*a || is_sorted(*a))
		return ;
	b = NULL;
	chunk_size = ft_sqrt(stack_size(*a));
	push_chunks(a, &b, chunk_size, config);
	restore_stack(a, &b, config);
}


void	chunk_sort(t_stack_node **a, t_config *config)
{
	t_stack_node	*b;
	int				chunk_size;

	if (!a || !*a || is_sorted(*a))
		return ;
	b = NULL;
	chunk_size = ft_sqrt(stack_size(*a));
	push_chunks(a, &b, chunk_size, config);
	restore_stack(a, &b, config);
}