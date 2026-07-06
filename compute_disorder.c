/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   compute_disorder.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/06/19 12:40:56 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:54:42 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack_node *stack_a)
{
	t_stack_node	*current;
	t_stack_node	*runner;
	double			mistakes;
	double			total_pairs;
	double			disorder;

	if (!stack_a || !stack_a->next)
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	current = stack_a;
	while (current->next != NULL)
	{
		runner = current->next;
		while (runner != NULL)
		{
			total_pairs++;
			if (current->nb > runner->nb)
				mistakes++;
			runner = runner->next;
		}
		current = current->next;
	}
	disorder = mistakes / total_pairs;
	return (disorder);
}
