/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   s_medium_utils.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:18 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:18 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack_node	*find_from_top(t_stack_node *stack, int start, int end)
{
	t_stack_node	*curr;
	int				cost;

	curr = stack;
	cost = 0;
	while (curr)
	{
		if (curr->final_index >= start && curr->final_index <= end)
		{
			curr->push_price = cost;
			return (curr);
		}
		cost++;
		curr = curr->next;
	}
	return (NULL);
}

static t_stack_node	*find_from_bottom(t_stack_node *stack, int start, int end)
{
	t_stack_node	*curr;
	int				cost;

	curr = find_last_node(stack);
	cost = 1;
	//start from 1 because it takes 1 rra to move it to the top, to use pb
	while (curr)
	{
		if (curr->final_index >= start && curr->final_index <= end)
		{
			curr->push_price = cost;
			return (curr);
		}
		cost++;
		curr = curr->prev;
	}
	return (NULL);
}

t_stack_node * find_closest_chunk_node(t_stack_node * stack,
	int	start, int end)
{
	t_stack_node	*top;
	t_stack_node	*bottom;

	top = find_from_top(stack, start, end);
	bottom = find_from_bottom(stack, start, end);
	if (!top)
		return (bottom);
	if (!bottom)
		return (top);
	if (top->push_price < bottom->push_price)
		return (top);
	return (bottom);
}
