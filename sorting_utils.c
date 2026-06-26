#include "push_swap.h"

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

// this function rotate to a number to the top understanding wich rotation is better

void	rotate_to_top(t_stack_node **stack, int value, char stack_name)
{
	int	position;
	int	size;

	position = find_position(*stack, value);
	if (position == -1)
		return ;
	size = stack_size(*stack);
	if (position <= size / 2)
		rotate_up(stack, position, stack_name);
	else
		rotate_down(stack, size - position, stack_name);
}

static void	rotate_up(t_stack_node **stack, int moves, char stack_name)
{
	while (moves-- > 0)
	{
		if (stack_name == 'a')
			ra(stack);
		else
			rb(stack);
	}
}

static void	rotate_down(t_stack_node **stack, int moves, char stack_name)
{
	while (moves-- > 0)
	{
		if (stack_name == 'a')
			rra(stack);
		else
			rrb(stack);
	}
}

//this function sort 3 numbers using the best possible solution

void	sort_three(t_stack_node **a)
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
		sa(a);
	else if (first > second && second > third)
	{
		sa(a);
		rra(a);
	}
	else if (first > second && second < third && first > third)
		ra(a);
	else if (first < second && second > third && first < third)
	{
		sa(a);
		ra(a);
	}
	else if (first < second && second > third && first > third)
		rra(a);
}