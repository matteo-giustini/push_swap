/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorter_manager.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gleccia <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/25 12:17:43 by gleccia           #+#    #+#             */
/*   Updated: 2026/06/25 12:27:09 by gleccia          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void adaptive_sort(t_stack_node **a, t_config *config)
{
    if (disorder < 0.2)
        selection_sort(a, config);
    else if (disorder < 0.5)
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



void sorter_manager(t_stack_node **a, char **args, t_config *config)
{
    if (!*a)
        error_free(a, args);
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

