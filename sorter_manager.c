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
    if (n < 0.2)
        selection_sort(arr, n);
    else if (0.2 <= n && n < 0.5)
        chunk_sort(arr, n);
    else if (n >=  0.5)
        lsd_radix_sort(arr, n);
}