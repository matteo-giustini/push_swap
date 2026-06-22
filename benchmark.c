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

void   print_str_dis(char *str)
{
	int i;
	
	i = 0;
	while (str[i])
	{
		write(2, &str[i], 1);
		i++;
	}
}

void    print_nbr_dis(int n)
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
		print_nbr_dis(num / 10);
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
	dis = compute_disorder(stack_a) * 100.0;
	int_part = (int)disorder;
	dec_part = (int)((disorder - int_part) * 100.0 + 0.5);
	if (dec_part < 0)
		dec_part = -dec_part;
print_str_dis("Initial Disorder: ");
	print_nbr_dis(int_part);
print_str_dis(".");
//check not to lose 0 before digit
	if (dec_part < 10)
	print_str_dis("0");
	print_nbr_dis(dec_part);
print_str_dis("%\n");
}

void	print_benchmark(t_stack_node *initial_stack, t_config *config)
{
	if (!config || config->bench == false)//if config= OFF, no use
		return;
print_str_dis("\n========== PUSH_SWAP BENCHMARK ==========\n");
print_str_err("Strategy Used: ");
	if (config->strategy == STRAT_ADAPTIVE)
		print_str_err("STRAT_ADAPTIVE\n");
	else if (config->strategy == STRAT_SIMPLE)
		print_str_err("STRAT_SIMPLE\n");
	else if (config->strategy == STRAT_MEDIUM)
		print_str_err("STRAT_MEDIUM\n");
	else if (config->strategy == STRAT_COMPLEX)
		print_str_err("STRAT_COMPLEX\n");
	print_disorder_percent(initial_stack);
print_str_dis("Total Operations: ");
	print_nbr_dis(config->total_ops);

print_str_dis("\n-----------------------------------------\n");
print_str_dis("Detailed Operations Breakdown:\n");
print_bench_swaps(config);
	print_str_err("\n");
	print_bench_pushes(config);
	print_str_err("\n");
	print_bench_rotates(config);
	print_str_dis("\n=========================================\n\n");
/*	_-_-_This is how it should look (in my head)_-_-_
pb
pb
ra
sa
pa
pa
ra
========== PUSH_SWAP BENCHMARK ==========
Strategy Used: [Strat Used]
Initial Disorder: [nbr]%
Total Operations: [nbr]
-----------------------------------------
Detailed Operations Breakdown:
• sa: 1   • sb: 0   • ss: 0
• pa: 2   • pb: 2
• ra: 2   • rb: 0   • rr: 0
• rra: 0  • rrb: 0  • rrr: 0
=========================================
*/
}
