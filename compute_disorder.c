/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgiustin <mgiustin@student.42roma.it>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 12:40:56 by mgiustin          #+#    #+#             */
/*   Updated: 2026/07/07 14:16:04 by mgiustin         ###   ########.fr       */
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

static void	update_swap_push(char *op, t_config *config)
{
	if (ft_strncmp(op, "sa", 3) == 0)
		config->sa_count++;
	else if (ft_strncmp(op, "sb", 3) == 0)
		config->sb_count++;
	else if (ft_strncmp(op, "ss", 3) == 0)
		config->ss_count++;
	else if (ft_strncmp(op, "pa", 3) == 0)
		config->pa_count++;
	else if (ft_strncmp(op, "pb", 3) == 0)
		config->pb_count++;
}

static void	update_rotate(char *op, t_config *config)
{
	if (ft_strncmp(op, "ra", 3) == 0)
		config->ra_count++;
	else if (ft_strncmp(op, "rb", 3) == 0)
		config->rb_count++;
	else if (ft_strncmp(op, "rr", 3) == 0)
		config->rr_count++;
	else if (ft_strncmp(op, "rra", 4) == 0)
		config->rra_count++;
	else if (ft_strncmp(op, "rrb", 4) == 0)
		config->rrb_count++;
	else if (ft_strncmp(op, "rrr", 4) == 0)
		config->rrr_count++;
}

void	write_op(char *op, t_config *config)
{
	write(1, op, ft_strlen(op));
	write(1, "\n", 1);
	if (!config || !config->bench)
		return ;
	config->total_ops++;
	update_swap_push(op, config);
	update_rotate(op, config);
}
