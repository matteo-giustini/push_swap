
#ifndef PUSH_SWAP_BONUS_H
#define PUSH_SWAP_BONUS_H

#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>
#include <unistd.h>


# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 5
# endif

typedef struct s_stack_node
{
    int nb;
    int position;
    int final_index;
    int push_price;
    bool    above_median;
    bool    cheapest;
    struct s_stack_node *target_node;
    struct s_stack_node *next;
    struct s_stack_node *prev;
}                   t_stack_node;

#endif