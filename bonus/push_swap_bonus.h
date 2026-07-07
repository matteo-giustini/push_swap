/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgiustin <mgiustin@student.42roma.it>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/06 16:49:28 by mgiustin          #+#    #+#             */
/*   Updated: 2026/07/07 13:43:53 by mgiustin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include <stdlib.h>
# include <stdbool.h>
# include <limits.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 5
# endif

typedef struct s_stack_node
{
	int					nb;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
}	t_stack_node;

/* ************************************************************************** */
/*                                   UTILS                                    */
/* ************************************************************************** */

int				ft_strlen(char *s);
char			*ft_strjoin(char *s1, char *s2);
void			ft_bzero(void *s, unsigned int n);
void			*ft_calloc(unsigned int count, unsigned int size);
char			*ft_strchr(const char *s, int c);
char			*get_next_line(int fd);
bool			is_sorted(t_stack_node *stack);
char			**split(char *s, char c);
t_stack_node	*find_last_node(t_stack_node *head);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
char			*ft_strdup(char *s);
long			ft_atol(const char *str);
bool			append_node(t_stack_node **stack, int nbr);

/* ************************************************************************** */
/*                                 COMMANDS                                   */
/* ************************************************************************** */

void			pa(t_stack_node **a, t_stack_node **b);
void			pb(t_stack_node **a, t_stack_node **b);
void			sa(t_stack_node **a);
void			sb(t_stack_node **b);
void			ss(t_stack_node **a, t_stack_node **b);
void			ra(t_stack_node **a);
void			rb(t_stack_node **b);
void			rr(t_stack_node **a, t_stack_node **b);
void			rra(t_stack_node **a);
void			rrb(t_stack_node **b);
void			rrr(t_stack_node **a, t_stack_node **b);

/* ************************************************************************** */
/*                              ERROR HANDLING                                */
/* ************************************************************************** */

void			free_matrix(char **args);
void			error_free(t_stack_node **a, char **args);
int				error_syntax(char *str_nbr);
int				error_repetition(t_stack_node *a, int nbr);
void			free_stack(t_stack_node **a);

/* ************************************************************************** */
/*                           PARSING & MOVE                                   */
/* ************************************************************************** */

void			parse(int argc, char **argv, t_stack_node **a);
bool			move_stack(t_stack_node **a);

#endif