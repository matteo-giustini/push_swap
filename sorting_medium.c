/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sorting_medium.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:22 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:22 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// optimization of chunk size for a better movements number

int	ft_chunk_size(int size)
{
	int	chunk_size;

	if (size <= 4)
		chunk_size = 4;
	else if (size <= 100)
		chunk_size = size / 5;
	else if (size <= 500)
		chunk_size = size / 11;
	else
		chunk_size = size / 15;
	return (chunk_size);
}

static void	push_chunks(t_stack_node **a, t_stack_node **b,
	int chunk_size, t_config *config)
{
	t_stack_node	*node;
	int				i;

	i = 0;
	while (*a)
	{
		node = find_closest_chunk_node(*a, i, i + chunk_size);
		if (node)
		{
			rotate_to_top(a, node->nb, 'a', config);
			pb(a, b, config);
		}
		else
			i += chunk_size;
	}
}

static void	restore_stack(t_stack_node **a,
	t_stack_node **b,
t_config	*config)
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

	config->complexity = SORT_CHUNK;
	if (!a || !*a || is_sorted(*a))
		return ;
	if (stack_size(*a) <= 3)
	{
		sort_small(a, config);
		return ;
	}
	b = NULL;
	chunk_size = ft_chunk_size(stack_size(*a));
	push_chunks(a, &b, chunk_size, config);
	restore_stack(a, &b, config);
}
