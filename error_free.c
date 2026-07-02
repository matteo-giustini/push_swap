#include "push_swap.h"


void error(void)
{
    write(2, "Error\n", 6);
	exit(1);
}

void	*free_mtrx(char **mtrx, int j)
{
	while (j > 0)
	{
		j--;
		free(mtrx[j]);
	}
	free(mtrx);
	return (NULL);
}

void	free_matrix(char **args)
{
	int	i;

	i = 0;
	if (NULL == argv || NULL == *argv)
		return ;
	while (argv[i])
		free(argv[i++]);
	free(argv);
}

void	error_free(t_stack_node **a, char **args, t_config *config)
{
	free_stack(a);
	free(a);
	free_matrix(args);
	free(config);
	error();
}

int	error_syntax(char *str_nbr)
{
	if (!(*str_nbr == '+'
			|| *str_nbr == '-'
			|| (*str_nbr >= '0' && *str_nbr <= '9')))
		return (1);
	if ((*str_nbr == '+'
			|| *str_nbr == '-')
		&& !(str_nbr[1] >= '0' && str_nbr[1] <= '9'))
		return (1);
	while (*++str_nbr)
	{
		if (!(*str_nbr >= '0' && *str_nbr <= '9'))
			return (1);
	}
	return (0);
}


int	error_repetition(t_stack_node *a, int nbr)
{
	if (NULL == a)
		return (0);
	while (a)
	{
		if (a->nb == nbr)
			return (1);
		a = a->next;
	}
	return (0);
}


void	free_stack(t_stack_node **a)
{
	t_stack_node	*curr;

	if (!a)
		return ;
	while (*a)
	{
		curr = (*a)->next;
		free(*a);
		*a = curr;
	}
}