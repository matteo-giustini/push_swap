/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   command_rotate_bonus.c                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:49:05 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:49:05 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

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

void	ra(t_stack_node **a)
{
	rotate(a);
}

void	rb(t_stack_node **b)
{
	rotate(b);
}

void	rr(t_stack_node **a, t_stack_node **b)
{
	rotate(a);
	rotate(b);
}
