/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.benchmark.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gleccia <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/22 17:08:29 by gleccia           #+#    #+#             */
/*   Updated: 2026/06/22 17:26:10 by gleccia          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench_swaps(t_config *config)
{
	print_str_err("• sa: ");
	print_nbr_err(config->sa_count);
	print_str_err("    • sb: ");
	print_nbr_err(config->sb_count);
	print_str_err("    • ss: ");
	print_nbr_err(config->ss_count);
}

void	print_bench_pushes(t_config *config)
{
	print_str_err("• pa: ");
	print_nbr_err(config->pa_count);
	print_str_err("    • pb: ");
	print_nbr_err(config->pb_count);
}

void	print_bench_rotates(t_config *config)
{
	print_str_err("• ra: ");
	print_nbr_err(config->ra_count);
	print_str_err("    • rb: ");
	print_nbr_err(config->rb_count);
	print_str_err("    • rr: ");
	print_nbr_err(config->rr_count);
	print_str_err("\n• rra: ");
	print_nbr_err(config->rra_count);
	print_str_err("  • rrb: ");
	print_nbr_err(config->rrb_count);
	print_str_err("  • rrr: ");
	print_nbr_err(config->rrr_count);
}
