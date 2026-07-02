#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack_node	**a;
	t_config		*config;

	if (argc == 1)
		return(0);
	a = malloc(sizeof(t_stack_node *));
	config = malloc(sizeof(t_config));
	*a = NULL;
	config_init(config);
	parse(argc, argv, a, config);
	config->disorder = compute_disorder(*a);
	sorter_manager(a, config);
	if (!*a)
		config->bench = false;
	if (config->bench)
		print_benchmark(config);
	free_stack(a);
	free(a);
	free(config);
}