/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sorting_simple.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:23 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:23 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_sort(t_stack_node **a, t_config *config)
{
	t_stack_node	*b;
	t_stack_node	*min;

	config->complexity = SORT_SELECTION;
	if (!a || !*a || is_sorted(*a))
		return ;
	if (stack_size(*a) <= 3)
	{
		sort_small(a, config);
		return ;
	}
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
