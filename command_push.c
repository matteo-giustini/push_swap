/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   command_push.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:03 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:03 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack_node **src, t_stack_node **dst)
{
	t_stack_node	*node;

	if (!src || !*src)
		return ;
	node = *src;
	*src = node->next;
	if (*src)
		(*src)->prev = NULL;
	node->next = *dst;
	if (*dst)
		(*dst)->prev = node;
	node->prev = NULL;
	*dst = node;
}

void	pa(t_stack_node **a, t_stack_node **b, t_config *config)
{
	push(b, a);
	write_op("pa", config);
}

void	pb(t_stack_node **a, t_stack_node **b, t_config *config)
{
	push(a, b);
	write_op("pb", config);
}
