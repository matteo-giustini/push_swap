/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack_init_bonus.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:49:34 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:49:34 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

bool check_empty_args(int argc, char * *argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '\0')
			return (false);
		i++;
	}
	return (true);
}

static int	append(char **joined, char *str)
{
	char	*tmp;

	tmp = ft_strjoin(*joined, str);
	if (!tmp)
		return (0);
	free(*joined);
	*joined = tmp;
	return (1);
}

char	*join_argv(int argc, char **argv)
{
	char	*joined;
	int		i;

	joined = ft_strdup("");
	if (!joined)
		return (NULL);
	i = 1;
	while (i < argc)
	{
		if (!append(&joined, argv[i]))
			return (NULL);
		if (i != argc - 1 && !append(&joined, " "))
			return (NULL);
		i++;
	}
	return (joined);
}

bool stack_init(t_stack_node * *a, char * *args)
{
	long	nbr;
	int		i;

	i = 0;
	while (args[i])
	{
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

void	parse(int argc, char **argv, t_stack_node **a)
{
	char	*str_args;
	char	**args;

	args = NULL;
	if (!check_empty_args(argc, argv))
		error_free(a, NULL);
	str_args = join_argv(argc, argv);
	if (!str_args)
		error_free(a, args);
	args = split(str_args, ' ');
	free(str_args);
	if (!args)
		error_free(a, args);
	if (!stack_init(a, args))
		error_free(a, args);
	free_matrix(args);
}
