/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gleccia <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 12:40:56 by gleccia           #+#    #+#             */
/*   Updated: 2026/06/25 12:25:35 by gleccia          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double compute_disorder(t_stack_node *stack_a)
{
	t_stack_node *current;
	t_stack_node *runner;
	double	mistakes;
	double	total_pairs;
	double	disorder;

	if (!stack_a || !stack_a->next) //base check
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	current = stack_a;
	while (current->next != NULL) //check to the last node
	{
		runner = current->next;
		while (runner != NULL) //cosntant compare ">" and "++" mstkes
		{
			total_pairs++;
			if (current->nb > runner->nb)
				mistakes++;
			runner = runner->next;
		}
		current = current->next;
	}
	disorder = mistakes / total_pairs;
	return (disorder); //entropy value 0 <= x <= 1
}
