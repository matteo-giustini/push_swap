/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gleccia <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 13:28:28 by gleccia           #+#    #+#             */
/*   Updated: 2026/06/20 14:43:05 by gleccia          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    print_str_err(char *str)
{
	int i;
	
	i = 0;
	while (str[i])
	{
		write(2, &str[i], 1);
		i++;
	}
}

void    print_nbr_err(int n)
{
	long num;
	char u;

	num = n;
	if (num < 0)
	{
		write(2, "-", 1);
		num =  -num;
	}
	if (num > 9)
	{
		print_nbr_err(num / 10);
	}
	u = (num % 10) + '0';
	write (2, &u, 1);
}

void    print_disorder_percent(t_stack_node *stack_a)
{
	double	dis;
	int	int_part;
	int	dec_part;
//ex: 0.1342 -> *100 = 13.42 -> int= 13 -> 13.42 - int= 0.42 -> 0.42 * 100= 42
	disorder = compute_disorder(stack_a) * 100.0;
	int_part = (int)disorder;
	dec_part = (int)((disorder - int_part) * 100.0);
	if (dec_part < 0)
		dec_part = -dec_part;
	print_str_err("Initial Disorder: ");
	print_nbr_err(int_part);
	print_str_err(".");
//check not to lose 0 before digit
	if (dec_part < 10)
		print_str_err("0");
	print_nbr_err(dec_part);
	print_str_err("%n");
}

void	print_benchmark(t_stack_node *initial_stack, t_config *config)
{
	if (!config || config->bench == false)//if config= OFF, no use
		return;
	print_str_err("\n========== PUSH_SWAP BENCHMARK ==========\n");
	print_disorder_percent(initial_stack);
	print_str_err("Total Operations: ");
	print_nbr_err(config->total_ops);
	print_str_err("\n-----------------------------------------\n");
	print_str_err("Detailed Operations Breakdown:\n");

	// SWAPS
	print_str_err("• sa: ");
	print_nbr_err(config->sa_count);
	print_str_err("   • sb: ");
	print_nbr_err(config->sb_count);
	print_str_err("   • ss: ");
	print_nbr_err(config->ss_count);

	// PUSHES
	print_str_err("\n• pa: ");
	print_nbr_err(config->pa_count);
	print_str_err("   • pb: ");
	print_nbr_err(config->pb_count);

	// ROTATES
	print_str_err("\n• ra: ");
	print_nbr_err(config->ra_count);
	print_str_err("   • rb: ");
	print_nbr_err(config->rb_count);
	print_str_err("   • rr: ");
	print_nbr_err(config->rr_count);

	// REVERSE ROTATES
	print_str_err("\n• rra: ");
	print_nbr_err(config->rra_count);
	print_str_err("  • rrb: ");
	print_nbr_err(config->rrb_count);
	print_str_err("  • rrr: ");
	print_nbr_err(config->rrr_count);

	print_str_err("\n=========================================\n\n");

/*	_-_-_This is how it should look (in my head)_-_-_
pb
pb
ra
sa
pa
pa
ra
========== PUSH_SWAP BENCHMARK ==========
Initial Disorder: 74.25%
Total Operations: 7
-----------------------------------------
Detailed Operations Breakdown:
• sa: 1   • sb: 0   • ss: 0
• pa: 2   • pb: 2
• ra: 2   • rb: 0   • rr: 0
• rra: 0  • rrb: 0  • rrr: 0
=========================================
*/

}
