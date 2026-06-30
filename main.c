#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack_node	*a;
	t_stack_node	*b;
	t_config		config;

	a = NULL;
	b = NULL;
	init_config(&config);
	if (!parse_flags(&argc, &argv, &config))
		return (1);
	if (!validate_arguments(argv + 1))
		return (1);
	init_stack(&a, argv + 1, argc == 2);
	config->disorder = compute_disorder(a);
	sort_manager(&a, &b, &config);
	if (config.bench)
		print_benchmark(&config);
	free_stack(&a);
	free_stack(&b);
	return (0);
}