/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 00:10:45 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/02 21:38:49 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node			*top;
	t_node			*bottom;
	int				size;
	int				*counts;
}	t_stack;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_op;

typedef struct s_options
{
	t_strategy	strategy;
	int			bench;
	double		disorder;
	int			counts[OP_COUNT];
}	t_options;

void	normalize_ranks(t_stack *a);
int		is_sorted(t_stack *a);
int		highest_bit(int size);
int		is_sorted_top(t_stack *stack, int len, int reverse);
int		count_ones(t_stack *stack, int len, int bit);

void	sa(t_stack *a, int print);
void	sb(t_stack *b, int print);
void	ss(t_stack *a, t_stack *b, int print);
void	pa(t_stack *a, t_stack *b, int print);
void	pb(t_stack *a, t_stack *b, int print);
void	ra(t_stack *a, int print);
void	rb(t_stack *b, int print);
void	rr(t_stack *a, t_stack *b, int print);
void	rra(t_stack *a, int print);
void	rrb(t_stack *b, int print);
void	rrr(t_stack *a, t_stack *b, int print);

void	selection_sort(t_stack *a, t_stack *b);
void	k_sort(t_stack *a, t_stack *b);
void	msd_radix_sort(t_stack *a, t_stack *b);
void	adaptive_algorithm(t_stack *a, t_stack *b);
double	compute_disorder(t_stack *a);

void	init_stack(t_stack *s);
void	free_stack(t_stack *s);
int		add_number(t_stack *a, int n);
void	sort_stack(t_stack *a, t_stack *b, t_options *opt);
void	init_options(t_options *opt);
int		read_number(char *s, int *out);
int		parse_args(int argc, char **argv, t_stack *a, t_options *opt);
void	print_bench(t_options *opt);
void	small_sort(t_stack *a, t_stack *b);

#endif
