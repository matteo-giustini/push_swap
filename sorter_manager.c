/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   sorter_manager.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/06/25 12:17:43 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:19 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	adaptive_sort(t_stack_node **a, t_config *config)
{
	if (config->disorder < 0.2)
		selection_sort(a, config);
	else if (config->disorder < 0.5)
	{
		assign_final_index(*a);
		chunk_sort(a, config);
	}
	else
	{
		assign_final_index(*a);
		turk_sort(a, config);
	}
}

void	sorter_manager(t_stack_node **a, t_config *config)
{
	if (config->strategy == STRAT_SIMPLE)
		selection_sort(a, config);
	else if (config->strategy == STRAT_MEDIUM)
	{
		assign_final_index(*a);
		chunk_sort(a, config);
	}
	else if (config->strategy == STRAT_COMPLEX)
	{
		assign_final_index(*a);
		turk_sort(a, config);
	}
	else
		adaptive_sort(a, config);
}
