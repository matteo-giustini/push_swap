/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgiustin <mgiustin@student.42roma.it>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 16:50:20 by mgiustin          #+#    #+#             */
/*   Updated: 2026/07/07 13:55:42 by mgiustin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_to_b(t_stack_node **a, t_stack_node **b, t_config *config)
{
	int	size;

	size = stack_size(*a);
	while (size-- > 3)
		pb(a, b, config);
}

void	update_nodes(t_stack_node *a, t_stack_node *b)
{
	t_stack_node	*curr;

	curr = b;
	while (curr)
	{
		curr->target_node = set_target_node(a, curr);
		set_above_median(b, curr);
		set_push_price(a, b, curr);
		curr = curr->next;
	}
	set_cheapest(b);
}

void	move_cheapest(t_stack_node **a, t_stack_node **b, t_config *config)
{
	t_stack_node	*cheapest_node;

	cheapest_node = get_cheapest(*b);
	if (!cheapest_node)
		return ;
	if (cheapest_node->above_median && cheapest_node->target_node->above_median)
	{
		while (*b != cheapest_node && *a != cheapest_node->target_node)
			rr(a, b, config);
	}
	else if (!cheapest_node->above_median
		&& !cheapest_node->target_node->above_median)
	{
		while (*b != cheapest_node && *a != cheapest_node->target_node)
			rrr(a, b, config);
	}
	rotate_to_top(b, cheapest_node->nb, 'b', config);
	rotate_to_top(a, cheapest_node->target_node->nb, 'a', config);
	pa(a, b, config);
}

void	min_on_top(t_stack_node **a, t_config *config)
{
	t_stack_node	*min;

	if (!a || !*a)
		return ;
	min = find_min(*a);
	rotate_to_top(a, min->nb, 'a', config);
}

void	turk_sort(t_stack_node **a, t_config *config)
{
	t_stack_node	*b;
	int				size;

	config->complexity = SORT_TURK;
	if (!a || !*a || is_sorted(*a))
		return ;
	size = stack_size(*a);
	if (size <= 3)
		sort_small(a, config);
	else
	{
		b = NULL;
		push_to_b(a, &b, config);
		sort_small(a, config);
		while (b)
		{
			update_nodes(*a, b);
			move_cheapest(a, &b, config);
		}
		min_on_top(a, config);
	}
}
