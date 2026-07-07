/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sorting_utils.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:25 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:25 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//find the node index of a given value

int	find_position(t_stack_node *stack, int value)
{
	t_stack_node	*current;
	int				position;

	current = stack;
	position = 0;
	while (current)
	{
		if (current->nb == value)
			return (position);
		current = current->next;
		position++;
	}
	return (-1);
}

/* Rotate the stack using the shortest path.*/

static void	rotate_up(t_stack_node **stack, int moves,
	char stack_name, t_config *config)
{
	while (moves-- > 0)
	{
		if (stack_name == 'a')
			ra(stack, config);
		else
			rb(stack, config);
	}
}

static void	rotate_down(t_stack_node **stack, int moves,
	char stack_name, t_config *config)
{
	while (moves-- > 0)
	{
		if (stack_name == 'a')
			rra(stack, config);
		else
			rrb(stack, config);
	}
}

void	rotate_to_top(t_stack_node **stack, int value,
	char stack_name, t_config *config)
{
	int	position;
	int	size;

	position = find_position(*stack, value);
	if (position == -1)
		return ;
	size = stack_size(*stack);
	if (position <= size / 2)
		rotate_up(stack, position, stack_name, config);
	else
		rotate_down(stack, size - position, stack_name, config);
}

t_stack_node	*find_max_index(t_stack_node *stack)
{
	t_stack_node	*curr;
	int				max_index;

	if (!stack)
		return (NULL);
	curr = stack;
	max_index = stack_size(stack) - 1;
	while (curr)
	{
		if (curr->final_index == max_index)
			return (curr);
		curr = curr->next;
	}
	return (NULL);
}
