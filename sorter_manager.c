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

static void select_sort(int *arr, double n)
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
        radix_sort(a, config);
    }
}


//ACCENNO DI QUELLO CHE VOGLIO FARE DOPO


if (config->strategy == SIMPLE)
	selection_sort(a, config);
else if (config->strategy == MEDIUM)
{
	assign_final_index(*a);
	chunk_sort(a, config);
}
else if (config->strategy == COMPLEX)
{
	assign_final_index(*a);
	radix_sort(a, config);
}
else
	adaptive_sort(a, config);


