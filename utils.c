/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   utils.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:28 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:28 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

int	ft_strlen(char *s)
{
	int	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	if (n == 0)
		return (0);
	while (s1[i] && s2[i] && s1[i] == s2[i] && i < (n - 1))
		i++;
	return ((unsigned char) s1[i] - (unsigned char) s2[i]);
}

long	ft_atol(const char *str)
{
	long	num;
	int		isneg;
	int		i;

	num = 0;
	isneg = 1;
	i = 0;
	while (str[i] && (str[i] == ' ' || str[i] == '\t'
				|| str[i] == '\n' || str[i] == '\r'
	|| str[i] == '\v' || str[i] == '\f'))
	i++;
	if (str[i] == '+')
		i++;
	else if (str[i] == '-')
	{
		isneg *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		num = (num * 10) + (str[i] - '0');
		i++;
	}
	return (num * isneg);
}

//writes the OPeration and increments the log-counters

void	write_op(char *op, t_config *config)
{
	write(1, op, ft_strlen(op));
	//writes the funciton on screen and \n
	write(1, "\n", 1);
	if (config && config->bench) //if switch=ON and exists
	{
		//compares and OP++ the one it's used
		config->total_ops++;
		//stacking count is better than final sum
		if (ft_strncmp(op, "sa", 3) == 0) //4 = "r r r \0" max to check
			config->sa_count++;
		else if (ft_strncmp(op, "sb", 3) == 0)
			config->sb_count++;
		else if (ft_strncmp(op, "ss", 3) == 0)
			config->ss_count++;
		else if (ft_strncmp(op, "pa", 3) == 0)
			config->pa_count++;
		else if (ft_strncmp(op, "pb", 3) == 0)
			config->pb_count++;
		else if (ft_strncmp(op, "ra", 3) == 0)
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
}

char	*ft_strdup(char *s)
{
	size_t	i;
	char	*dup;

	i = 0;
	dup = malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (!dup)
		return (NULL);
	while (*s)
	{
		dup[i] = *s;
		s++;
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
