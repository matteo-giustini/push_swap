/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   init_stack.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:10 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:10 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	config_init(t_config *config)
{
	config->strategy = STRAT_ADAPTIVE;
	config->bench = false;
	config->total_ops = 0;
	config->sa_count = 0;
	config->sb_count = 0;
	config->ss_count = 0;
	config->pa_count = 0;
	config->pb_count = 0;
	config->ra_count = 0;
	config->rb_count = 0;
	config->rr_count = 0;
	config->rra_count = 0;
	config->rrb_count = 0;
	config->rrr_count = 0;
}

bool flag_check(char * arg, t_config * config)
{
	if (ft_strncmp(arg, "--simple", 11) == 0)
		config->strategy = STRAT_SIMPLE;
	else if (ft_strncmp(arg, "--medium", 11) == 0)
		config->strategy = STRAT_MEDIUM;
	else if (ft_strncmp(arg, "--complex", 11) == 0)
		config->strategy = STRAT_COMPLEX;
	else if (ft_strncmp(arg, "--adaptive", 11) == 0)
		config->strategy = STRAT_ADAPTIVE;
	else if (ft_strncmp(arg, "--bench", 11) == 0)
		config->bench = true;
	else
		return (false);
	return (true);
}

bool parse_flags(char * *args, t_config * config)
{
	int	i;

	i = 0;
	while (args[i])
	{
		if (args[i][0] == '-' && args[i][1] == '-')
		{
			if (!flag_check(args[i], config))
				return (false);
		}
		i++;
	}
	return (true);
}

bool stack_init(t_stack_node * *a, char * *args)
{
	long	nbr;
	int		i;

	i = 0;
	while (args[i])
	{
		if (args[i][0] == '-' && args[i][1] == '-')
		{
			i++;
			continue ;
		}
		if (error_syntax(args[i]))
			return (false);
		nbr = ft_atol(args[i]);
		if (nbr > INT_MAX || nbr < INT_MIN)
			return (false);
		if (error_repetition(*a, (int) nbr))
			return (false);
		if (!append_node(a, (int) nbr))
			return (false);
		i++;
	}
	return (true);
}
