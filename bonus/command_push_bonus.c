/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   command_push_bonus.c                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:48:58 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:48:58 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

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

void	pa(t_stack_node **a, t_stack_node **b)
{
	push(b, a);
}

void	pb(t_stack_node **a, t_stack_node **b)
{
	push(a, b);
}
