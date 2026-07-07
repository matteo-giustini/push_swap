/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   operation_controller_bonus.c                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:49:25 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:49:25 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static bool	first_check_move(char *op, t_stack_node **a, t_stack_node **b)
{
	if (ft_strncmp(op, "sa\n", 4) == 0)
		sa(a);
	else if (ft_strncmp(op, "sb\n", 4) == 0)
		sb(b);
	else if (ft_strncmp(op, "ss\n", 4) == 0)
		ss(a, b);
	else if (ft_strncmp(op, "pa\n", 4) == 0)
		pa(a, b);
	else if (ft_strncmp(op, "pb\n", 4) == 0)
		pb(a, b);
	else
		return (false);
	return (true);
}

static bool	second_check_move(char *op, t_stack_node **a, t_stack_node **b)
{
	if (ft_strncmp(op, "ra\n", 4) == 0)
		ra(a);
	else if (ft_strncmp(op, "rb\n", 4) == 0)
		rb(b);
	else if (ft_strncmp(op, "rr\n", 4) == 0)
		rr(a, b);
	else if (ft_strncmp(op, "rra\n", 5) == 0)
		rra(a);
	else if (ft_strncmp(op, "rrb\n", 5) == 0)
		rrb(b);
	else if (ft_strncmp(op, "rrr\n", 5) == 0)
		rrr(a, b);
	else
		return (false);
	return (true);
}

static bool	make_op(char *op, t_stack_node **a, t_stack_node **b)
{
	if (first_check_move(op, a, b))
		return (true);
	if (second_check_move(op, a, b))
		return (true);
	return (false);
}

bool	is_sorted(t_stack_node *stack)
{
	if (!stack)
		return (true);
	while (stack->next)
	{
		if (stack->nb > stack->next->nb)
			return (false);
		stack = stack->next;
	}
	return (true);
}

bool	move_stack(t_stack_node **a)
{
	t_stack_node	*b;
	char			*op;

	if (!a || !*a)
		return (false);
	b = NULL;
	op = get_next_line(0);
	while (op)
	{
		if (!make_op(op, a, &b))
		{
			free_stack(&b);
			free(op);
			error_free(a, NULL);
		}
		free(op);
		op = get_next_line(0);
	}
	if (b == NULL && is_sorted(*a))
		return (true);
	if (b != NULL)
		free_stack(&b);
	return (false);
}
