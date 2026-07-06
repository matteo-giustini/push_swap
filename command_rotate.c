/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   command_rotate.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:05 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:05 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack_node **stack)
{
	t_stack_node	*first;
	t_stack_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = find_last_node(*stack);
	*stack = first->next;
	if (*stack)
		(*stack)->prev = NULL;
	first->next = NULL;
	if (last)
		last->next = first;
	first->prev = last;
}

void	ra(t_stack_node **a, t_config *config)
{
	rotate(a);
	write_op("ra", config);
}

void	rb(t_stack_node **b, t_config *config)
{
	rotate(b);
	write_op("rb", config);
}

void	rr(t_stack_node **a, t_stack_node **b, t_config *config)
{
	rotate(a);
	rotate(b);
	write_op("rr", config);
}
