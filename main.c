#include "push_swap.h"

void main(int argc, char **argv)
{
    t_config    config;
    t_stack_node    *a;
    t_stack_node    *b;

    a = NULL;
    b = NULL;
    if (argc == 1)
        return 0;
    if(argc == 2 && !argv[1][0])
        errror();
    else if (argc == 2)
        argv = split(argv[1], ' ');
    stack_init(&a, argv + 1, argc == 2);
}
