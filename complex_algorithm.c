/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algorithm.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:51:18 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/01 21:03:13 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_b(t_stack *a, t_stack *b, int len, int bit);

static int	partition_a(t_stack *a, t_stack *b, int len, int bit)
{
	int	pushed;
	int	rotated;
	int	i;

	pushed = 0;
	i = 0;
	while (i < len)
	{
		if ((a->top->rank >> bit) & 1)
			ra(a, 1);
		else
		{
			pb(a, b, 1);
			pushed++;
		}
		i++;
	}
	rotated = len - pushed;
	if (rotated < a->size)
	{
		while (rotated-- > 0)
			rra(a, 1);
	}
	return (pushed);
}

static int	partition_b(t_stack *a, t_stack *b, int len, int bit)
{
	int	pushed;
	int	rotated;
	int	i;

	pushed = 0;
	i = 0;
	while (i < len)
	{
		if ((b->top->rank >> bit) & 1)
		{
			pa(a, b, 1);
			pushed++;
		}
		else
			rb(b, 1);
		i++;
	}
	rotated = len - pushed;
	if (rotated < b->size)
	{
		while (rotated-- > 0)
			rrb(b, 1);
	}
	return (pushed);
}

static void	sort_a(t_stack *a, t_stack *b, int len, int bit)
{
	int	ones;
	int	zeros;

	if (len < 2 || bit < 0 || is_sorted_top(a, len, 0))
		return ;
	if (len == 2)
	{
		sa(a, 1);
		return ;
	}
	ones = count_ones(a, len, bit);
	if (ones == 0 || ones == len)
	{
		sort_a(a, b, len, bit - 1);
		return ;
	}
	zeros = partition_a(a, b, len, bit);
	sort_a(a, b, len - zeros, bit - 1);
	sort_b(a, b, zeros, bit - 1);
}

static void	sort_b(t_stack *a, t_stack *b, int len, int bit)
{
	int	ones;

	if (len <= 0)
		return ;
	if (bit < 0 || is_sorted_top(b, len, 1))
	{
		while (len > 0)
		{
			pa(a, b, 1);
			len--;
		}
		return ;
	}
	ones = count_ones(b, len, bit);
	if (ones == 0 || ones == len)
	{
		sort_b(a, b, len, bit - 1);
		return ;
	}
	ones = partition_b(a, b, len, bit);
	sort_a(a, b, ones, bit - 1);
	sort_b(a, b, len - ones, bit - 1);
}

void	msd_radix_sort(t_stack *a, t_stack *b)
{
	int	bit;

	if (!a || !b || a->size < 2)
		return ;
	normalize_ranks(a);
	bit = highest_bit(a->size);
	sort_a(a, b, a->size, bit);
}
