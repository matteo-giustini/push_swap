/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgiustin <mgiustin@student.42roma.it>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 11:19:55 by mgiustin          #+#    #+#             */
/*   Updated: 2026/07/07 13:47:34 by mgiustin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdbool.h>
# include <limits.h>
# include <unistd.h>

typedef enum e_strategy
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX,
}	t_strategy;

typedef enum e_complexity
{
	SORT_SELECTION,
	SORT_CHUNK,
	SORT_TURK,
}	t_complexity;

typedef struct s_config
{
	t_complexity	complexity;
	t_strategy		strategy;
	double			disorder;
	bool			bench;
	int				total_ops;
	int				sa_count;
	int				sb_count;
	int				ss_count;
	int				pa_count;
	int				pb_count;
	int				ra_count;
	int				rb_count;
	int				rr_count;
	int				rra_count;
	int				rrb_count;
	int				rrr_count;
}	t_config;

typedef struct s_stack_node
{
	int					nb;
	int					position;
	int					final_index;
	int					push_price;
	bool				above_median;
	bool				cheapest;
	struct s_stack_node	*target_node;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
}	t_stack_node;

/* ************************************************************************** */
/*                                   UTILS                                    */
/* ************************************************************************** */

int				ft_strlen(char *s);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
char			*ft_strdup(char *s);
char			*ft_strjoin(char *s1, char *s2);
char			**split(char *s, char c);

void			print_str(char *str);
void			print_nbr(int n);

/* ************************************************************************** */
/*                                  PARSING                                   */
/* ************************************************************************** */

void			parse(int argc, char **argv,
					t_stack_node **a, t_config *config);

bool			flag_check(char *arg, t_config *config);
bool			parse_flags(char **args, t_config *config);

bool			stack_init(t_stack_node **a, char **args);

/* ************************************************************************** */
/*                                   STACK                                    */
/* ************************************************************************** */

bool			append_node(t_stack_node **stack, int nbr);
void			free_stack(t_stack_node **a);
long			ft_atol(const char *str);

int				stack_size(t_stack_node *stack);
bool			is_sorted(t_stack_node *stack);

t_stack_node	*find_last_node(t_stack_node *head);
t_stack_node	*find_min(t_stack_node *stack);
t_stack_node	*find_max(t_stack_node *stack);

/* ************************************************************************** */
/*                                 COMMANDS                                   */
/* ************************************************************************** */

void			write_op(char *op, t_config *config);

void			sa(t_stack_node **a, t_config *config);
void			sb(t_stack_node **b, t_config *config);
void			ss(t_stack_node **a, t_stack_node **b,
					t_config *config);

void			pa(t_stack_node **a, t_stack_node **b,
					t_config *config);
void			pb(t_stack_node **a, t_stack_node **b,
					t_config *config);

void			ra(t_stack_node **a, t_config *config);
void			rb(t_stack_node **b, t_config *config);
void			rr(t_stack_node **a, t_stack_node **b,
					t_config *config);

void			rra(t_stack_node **a, t_config *config);
void			rrb(t_stack_node **b, t_config *config);
void			rrr(t_stack_node **a, t_stack_node **b,
					t_config *config);

/* ************************************************************************** */
/*                               SORT UTILS                                   */
/* ************************************************************************** */

void			assign_final_index(t_stack_node *stack);
void			rotate_to_top(t_stack_node **stack,
					int value, char stack_name,
					t_config *config);

void			set_above_median(t_stack_node *stack,
					t_stack_node *curr);
void			set_push_price(t_stack_node *a,
					t_stack_node *b,
					t_stack_node *curr);
void			set_cheapest(t_stack_node *stack);

int				find_position(t_stack_node *stack, int value);
t_stack_node	*find_closest_chunk_node(t_stack_node *stack,
					int start, int end);
t_stack_node	*find_max_index(t_stack_node *stack);
t_stack_node	*set_target_node(t_stack_node *a,
					t_stack_node *curr);
t_stack_node	*get_cheapest(t_stack_node *stack);

/* ************************************************************************** */
/*                              SORT ALGORITHMS                               */
/* ************************************************************************** */

void			selection_sort(t_stack_node **a, t_config *config);
void			chunk_sort(t_stack_node **a, t_config *config);
void			turk_sort(t_stack_node **a, t_config *config);

void			sort_small(t_stack_node **a, t_config *config);
void			sorter_manager(t_stack_node **a, t_config *config);

/* ************************************************************************** */
/*                                BENCHMARK                                   */
/* ************************************************************************** */

double			compute_disorder(t_stack_node *stack_a);

void			print_benchmark(t_config *config);
void			print_bench_strategy(t_config *config);
void			print_bench_pushes(t_config *config);
void			print_bench_swaps(t_config *config);
void			print_bench_rotates(t_config *config);

/* ************************************************************************** */
/*                              CONFIGURATION                                 */
/* ************************************************************************** */

void			config_init(t_config *config);

/* ************************************************************************** */
/*                              ERROR HANDLING                                */
/* ************************************************************************** */

void			error(void);
void			error_free(t_stack_node **a,
					char **args,
					t_config *config);

void			free_matrix(char **args);

int				error_syntax(char *str_nbr);
int				error_repetition(t_stack_node *a, int nbr);

#endif