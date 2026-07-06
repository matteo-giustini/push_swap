#include "push_swap_bonus.h"

int main(int argc, char **argv)
{
    t_stack_node **a;

    if (argc == 1)
		return(0);
    a = malloc(sizeof(t_stack_node *));
    *a = NULL;
    parse(argc, argv, a);
    if (!move_stack(a))
    {
        write(1, "KO\n", 3);
        free_stack(a);
    }
    else
    {
        write(1, "OK\n", 3);
        free_stack(a);
    }
    return(0);
}