/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:59:43 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/01 20:59:50 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_range(int size)
{
	int	root;

	if (size <= 0)
		return (0);
	root = 1;
	while (root <= size / root)
		root++;
	root--;
	return (root * 14 / 10);
}

static void	k_sort_to_b(t_stack *a, t_stack *b, int range)
{
	int	i;

	i = 0;
	while (a->size > 0)
	{
		if (a->top->rank <= i)
		{
			pb(a, b, 1);
			if (b->size > 1)
				rb(b, 1);
			i++;
		}
		else if (a->top->rank <= i + range)
		{
			pb(a, b, 1);
			i++;
		}
		else
			ra(a, 1);
	}
}

static int	get_rank_position(t_stack *stack, int rank)
{
	t_node	*current;
	int		position;

	current = stack->top;
	position = 0;
	while (current)
	{
		if (current->rank == rank)
			return (position);
		current = current->next;
		position++;
	}
	return (-1);
}

static void	k_sort_to_a(t_stack *a, t_stack *b)
{
	int	position;
	int	target;

	while (b->size > 0)
	{
		target = b->size - 1;
		position = get_rank_position(b, target);
		if (position <= b->size / 2)
		{
			while (b->top->rank != target)
				rb(b, 1);
		}
		else
		{
			while (b->top->rank != target)
				rrb(b, 1);
		}
		pa(a, b, 1);
	}
}

void	medium_algorithm(t_stack *a, t_stack *b)
{
	int	range;

	if (!a || !b || a->size < 2)
		return ;
	if (is_sorted(a))
		return ;
	normalize_ranks(a);
	range = get_range(a->size);
	k_sort_to_b(a, b, range);
	k_sort_to_a(a, b);
}
