/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sorting_utils_small_indx.c                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:24 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:24 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack_node **a, t_config *config)
{
	int	first;
	int	second;
	int	third;

	if (is_sorted(*a))
		return ;
	first = (*a)->nb;
	second = (*a)->next->nb;
	third = (*a)->next->next->nb;
	if (first > second && second < third && first < third)
		sa(a, config);
	else if (first > second && second > third)
	{
		sa(a, config);
		rra(a, config);
	}
	else if (first > second && second < third && first > third)
		ra(a, config);
	else if (first < second && second > third && first < third)
	{
		sa(a, config);
		ra(a, config);
	}
	else if (first < second && second > third && first > third)
		rra(a, config);
}

//this function sort 2 numbers using the shortest path

void	sort_two(t_stack_node **a, t_config *config)
{
	if ((*a)->nb > (*a)->next->nb)
		sa(a, config);
}

//combine sort_two and sort_three to sort small stack using the shortest path.

void	sort_small(t_stack_node **a, t_config *config)
{
	int	size;

	size = stack_size(*a);
	if (size == 2)
		sort_two(a, config);
	else if (size == 3)
		sort_three(a, config);
}

/*
** Calculates the final sorted index of a given value
** by counting how many elements in the stack are smaller.
** Returns -1 if the stack is empty.
*/

static int	get_final_index(t_stack_node *stack, int value)
{
	t_stack_node	*cmp;
	int				final_index;

	if (!stack)
		return (-1);
	cmp = stack;
	final_index = 0;
	while (cmp)
	{
		if (value > cmp->nb)
			final_index++;
		cmp = cmp->next;
	}
	return (final_index);
}

void	assign_final_index(t_stack_node *stack)
{
	t_stack_node	*current;

	if (!stack)
		return ;
	current = stack;
	while (current)
	{
		current->final_index = get_final_index(stack, current->nb);
		current = current->next;
	}
}
