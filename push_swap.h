/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgiustin <mgiustin@student.42roma.it>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 11:19:55 by mgiustin          #+#    #+#             */
/*   Updated: 2026/06/19 13:35:44 by gleccia          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

typedef enum e_strategy //assegnazione di un valore 0, 1, 2, 3 
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef struct s_config //setting strategy && switch 1/0 (bool) per la bench
{
	t_strategy	strategy;
	bool		bench;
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

int strlen(char *s);
char **split (char *s, char c);
void	*free_mtrx(char **mtrx, int j);
void error(void);
static long	ft_atol(const char *str);
void	free_matrix(char **argv);
void	stack_init(t_stack_node **a, char **argv, bool flag_argc_2);

#endif
