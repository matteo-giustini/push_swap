/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   command_swap.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:06 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:06 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack_node **stack)
{
	t_stack_node	*first;
	t_stack_node	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	*stack = second;
}

void	sa(t_stack_node **a, t_config *config)
{
	swap(a);
	write_op("sa", config);
}

void	sb(t_stack_node **b, t_config *config)
{
	swap(b);
	write_op("sb", config);
}

void	ss(t_stack_node **a, t_stack_node **b, t_config *config)
{
	swap(a);
	swap(b);
	write_op("ss", config);
}
