/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   benchmark_utils.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/06/22 17:08:29 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:49:56 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_bench_strategy(t_config *config)
{
	print_str("Strategy Used: ");
	if (config->strategy == STRAT_ADAPTIVE)
	{
		print_str("STRAT_ADAPTIVE ");
		if (config->complexity == SORT_SELECTION)
			print_str("(Selection sort)\n");
		else if (config->complexity == SORT_CHUNK)
			print_str("Chunk sort\n");
		else if (config->complexity == SORT_TURK)
			print_str("Turk_sort\n");
	}
	else if (config->strategy == STRAT_SIMPLE)
		print_str("STRAT_SIMPLE\n");
	else if (config->strategy == STRAT_MEDIUM)
		print_str("STRAT_MEDIUM\n");
	else if (config->strategy == STRAT_COMPLEX)
		print_str("STRAT_COMPLEX\n");
}

void	print_bench_swaps(t_config *config)
{
	print_str("• sa: ");
	print_nbr(config->sa_count);
	print_str("    • sb: ");
	print_nbr(config->sb_count);
	print_str("    • ss: ");
	print_nbr(config->ss_count);
}

void	print_bench_pushes(t_config *config)
{
	print_str("• pa: ");
	print_nbr(config->pa_count);
	print_str("    • pb: ");
	print_nbr(config->pb_count);
}

void	print_bench_rotates(t_config *config)
{
	print_str("• ra: ");
	print_nbr(config->ra_count);
	print_str("    • rb: ");
	print_nbr(config->rb_count);
	print_str("    • rr: ");
	print_nbr(config->rr_count);
	print_str("\n• rra: ");
	print_nbr(config->rra_count);
	print_str("  • rrb: ");
	print_nbr(config->rrb_count);
	print_str("  • rrr: ");
	print_nbr(config->rrr_count);
}
