/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   command_revrotate.c                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:04 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:04 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rev_rotate(t_stack_node **stack)
{
	t_stack_node	*first;
	t_stack_node	*last;
	t_stack_node	*before_last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = find_last_node(*stack);
	before_last = last->prev;
	before_last->next = NULL;
	last->prev = NULL;
	last->next = first;
	first->prev = last;
	*stack = last;
}

void	rra(t_stack_node **a, t_config *config)
{
	rev_rotate(a);
	write_op("rra", config);
}

void	rrb(t_stack_node **b, t_config *config)
{
	rev_rotate(b);
	write_op("rrb", config);
}

void	rrr(t_stack_node **a, t_stack_node **b, t_config *config)
{
	rev_rotate(a);
	rev_rotate(b);
	write_op("rrr", config);
}
