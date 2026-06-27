#include "push_swap.h"

//find the node index of a given value

int	find_position(t_stack_node *stack, int value)
{
	t_stack_node	*current;
	int				position;

	current = stack;
	position = 0;
	while (current)
	{
		if (current->nb == value)
			return (position);
		current = current->next;
		position++;
	}
	return (-1);
}

/* Rotate the stack using the shortest path.*/

static void	rotate_up(t_stack_node **stack, int moves, char stack_name, t_config *config)
{
	while (moves-- > 0)
	{
		if (stack_name == 'a')
			ra(stack, config);
		else
			rb(stack, config);
	}
}

static void	rotate_down(t_stack_node **stack, int moves, char stack_name, t_config *config)
{
	while (moves-- > 0)
	{
		if (stack_name == 'a')
			rra(stack, config);
		else
			rrb(stack, config);
	}
}

void	rotate_to_top(t_stack_node **stack, int value, char stack_name, t_config *config)
{
	int	position;
	int	size;

	position = find_position(*stack, value);
	if (position == -1)
		return ;
	size = stack_size(*stack);
	if (position <= size / 2)
		rotate_up(stack, position, stack_name, config);
	else
		rotate_down(stack, size - position, stack_name, config);
}


//this function sort 3 numbers using the shortest path

void	sort_three(t_stack_node **a, t_config *config)
{
	int	first;
	int	second;
	int	third;

	if (is_sorted(*a))
		return ;
	first = (*a)->nb;
	second = (*a)->next->nb;
	third = (*a)->next->next->nb;
	if (first > second && second < third && first < third)
		sa(a, config);
	else if (first > second && second > third)
	{
		sa(a, config);
		rra(a, config);
	}
	else if (first > second && second < third && first > third)
		ra(a, config);
	else if (first < second && second > third && first < third)
	{
		sa(a, config);
		ra(a, config);
	}
	else if (first < second && second > third && first > third)
		rra(a, config);
}

//this function sort 2 numbers using the shortest path

void	sort_two(t_stack_node **a, t_config *config)
{
	if ((*a)->nb > (*a)->next->nb)
		sa(a, config);
}

//combine sort_two and sort_three to sort small stack using the shortest path. 

void sort_small(t_stack_node **a, t_config *config)
{
    int size;

    size = stack_size(*a);
    if (size == 2)
        sort_two(a, config);
    else if (size == 3)
        sort_three(a, config);
}

/*
** Calculates the final sorted index of a given value
** by counting how many elements in the stack are smaller.
** Returns -1 if the stack is empty.
*/

static int	get_final_index(t_stack_node *stack, int value)
{
    t_stack_node *cmp;
    int final_index;

    if (!stack)
        return -1;
    cmp = stack;
    final_index = 0;
    while (cmp)
    {
        if(value > cmp->nb)
            final_index++;
        cmp = cmp->next; 
    }
    return(final_index);
}

void	assign_final_index(t_stack_node *stack)
{
	t_stack_node	*current;

    if (!stack)
	    return ;
	current = stack;
	while (current)
	{
		current->final_index = get_final_index(stack, current->nb);
		current = current->next;
	}
}

t_stack_node	*find_max_index(t_stack_node *stack)
{
    t_stack_node *curr;
    int max_index;

    if (!stack)
        return NULL;
    curr = stack;
    max_index = stack_size(stack) - 1;
    while (curr)
    {
        if (curr->final_index == max_index)
            return (curr);
        curr = curr->next;
    }
    return NULL;
}