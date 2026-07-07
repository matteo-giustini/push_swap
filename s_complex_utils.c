/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   s_complex_utils.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:16 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:16 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack_node	*set_target_node(t_stack_node *a, t_stack_node *curr)
{
	t_stack_node	*target;
	t_stack_node	*temp;

	if (!a || !curr)
		return (NULL);
	target = NULL;
	temp = a;
	while (temp)
	{
		if (temp->nb > curr->nb)
			if (!target || target->nb > temp->nb)
				target = temp;
		temp = temp->next;
	}
	if (!target)
		target = find_min(a);
	return (target);
}

void	set_above_median(t_stack_node *stack, t_stack_node *curr)
{
	int	position;
	int	size;

	position = find_position(stack, curr->nb);
	curr->position = position;
	size = stack_size(stack);
	if (position <= size / 2)
		curr->above_median = true;
	else
		curr->above_median = false;
}

void	set_push_price(t_stack_node *a, t_stack_node *b, t_stack_node *curr)
{
	int	price_b;
	int	price_a;

	set_above_median(a, curr->target_node);
	if (curr->above_median)
		price_b = curr->position;
	else
		price_b = stack_size(b) - curr->position;
	if (curr->target_node->above_median)
		price_a = curr->target_node->position;
	else
		price_a = stack_size(a) - curr->target_node->position;
	if (curr->above_median == curr->target_node->above_median)
	{
		if (price_b > price_a)
			curr->push_price = price_b;
		else
			curr->push_price = price_a;
	}
	else
		curr->push_price = price_b + price_a;
}

void	set_cheapest(t_stack_node *stack)
{
	t_stack_node	*curr;
	t_stack_node	*cheapest_node;
	int				cheapest_value;

	if (!stack)
		return ;
	curr = stack;
	cheapest_node = curr;
	cheapest_value = curr->push_price;
	while (curr)
	{
		curr->cheapest = false;
		if (curr->push_price < cheapest_value)
		{
			cheapest_value = curr->push_price;
			cheapest_node = curr;
		}
		curr = curr->next;
	}
	cheapest_node->cheapest = true;
}

t_stack_node	*get_cheapest(t_stack_node *stack)
{
	t_stack_node	*curr;

	if (!stack)
		return (NULL);
	curr = stack;
	while (curr)
	{
		if (curr->cheapest)
			return (curr);
		curr = curr->next;
	}
	return (NULL);
}
