/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parsing.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: mgiustin <marvin@42.fr>                   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/07/06 16:50:14 by mgiustin         #+#    #+#              */
/*   Updated: 2026/07/06 16:50:14 by mgiustin        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

char	*ft_strjoin(char *s1, char *s2)
{
	size_t	i;
	char	*str;

	i = 0;
	if (!s1 || !s2)
		return (NULL);
	str = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!str)
		return (NULL);
	while (*s1)
		str[i++] = *s1++;
	while (*s2)
		str[i++] = *s2++;
	str[i] = '\0';
	return (str);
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

void	parse(int argc, char **argv, t_stack_node **a, t_config *config)
{
	char	*str_args;
	char	**args;

	args = NULL;
	if (!check_empty_args(argc, argv))
		error_free(a, NULL, config);
	str_args = join_argv(argc, argv);
	if (!str_args)
		error_free(a, args, config);
	args = split(str_args, ' ');
	free(str_args);
	if (!args)
		error_free(a, args, config);
	if (!parse_flags(args, config))
		error_free(a, args, config);
	if (!stack_init(a, args))
		error_free(a, args, config);
	free_matrix(args);
}
