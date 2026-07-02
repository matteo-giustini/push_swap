#include "push_swap.h"

void	check_empty_args(int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '\0')
			error();
		i++;
	}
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

void parse(int argc, char **argv, t_stack_node **a, t_config *config)
{
    char *str_args;
    char **args;

    check_empty_args(argc, argv);
    str_args = join_argv(argc, argv);
    if (!str_args)
        error();
    args = split(str_args, ' ');
    if (!args)
    {
        free(str_args);
        error();
    }
    config_init(config);
    parse_flags(args, config);
    if (!stack_init(a, args))
    {
        free(str_args);
        error_free(a, args, config);
    }
    free(str_args);
    free_matrix(args);
}