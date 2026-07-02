#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	t_config		config;

	a = NULL;
	init_config(&config);
	parse(argc, argv, a, config);
	config->disorder = compute_disorder(a);
	sort_manager(&a, &b, &config);
	if (config.bench)
		print_benchmark(&config);
	free_stack(&a);
	return (0);
}