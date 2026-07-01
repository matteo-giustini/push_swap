/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgiustin <mgiustin@student.42roma.it>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 11:19:55 by mgiustin          #+#    #+#             */
/*   Updated: 2026/06/26 18:17:56 by mgiustin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>
#include <unistd.h>


typedef enum e_strategy //assegnazione di un valore 0, 1, 2, 3 
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef enum e_complexity
{
	COMP_N2,    // O(n^2)
	COMP_N_SQRT,// O(n√n)
	COMP_N_LOG  // O(n log n)
}	t_complexity;

typedef struct s_config // setting strategy && switch 1/0 (bool) per la bench
{
    t_complexity complexity;
	t_strategy	strategy;
	double			disorder;
	bool		bench;
	int		total_ops;
	int		sa_count;
	int		sb_count;
	int		ss_count;
	int		pa_count;
	int		pb_count;
	int		ra_count;
	int		rb_count;
	int		rr_count;
	int		rra_count;
	int		rrb_count;
	int		rrr_count;
}	t_config;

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

int ft_strlen(char *s);
char **split (char *s, char c);
void	*free_mtrx(char **mtrx, int j);
void error(void);
static long	ft_atol(const char *str);
void	free_matrix(char **argv);
void	stack_init(t_stack_node **a, char **argv, bool flag_argc_2);
int	ft_strncmp(const char *s1, const char *s2, size_t n);
void	parse_flags(int argc, char **argv, t_config *config);
double	compute_disorder(t_stack_node *stack_a);
void	write_op(char *op, t_config *config);
void	print_benchmark(t_stack_node *initial_stack, t_config *config);
void    print_disorder_percent(t_stack_node *stack_a);
void    print_nbr(int n);
void    print_str(char *str);
void    print_bench_swaps(t_config *config);
void    print_bench_pushes(t_config *config);
void    print_bench_rotates(t_config *config);
void	print_bench_strategy(t_config *config);
static void	count_digit(int *arr, int n, int exp, int *output);
void	lsd_radix_sort(int *arr, int n);
static void select_sort(int *arr, double n);
int stack_size(t_stack_node *stack);
bool is_sorted(t_stack_node *stack);
t_stack_node *find_min(t_stack_node *stack);

#endif
