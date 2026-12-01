/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:50:47 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/01 20:51:07 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	highest_bit(int size)
{
	int	bit;
	int	max;

	bit = 0;
	max = size - 1;
	while (max > 1)
	{
		max >>= 1;
		bit++;
	}
	return (bit);
}

int	is_sorted_top(t_stack *stack, int len, int reverse)
{
	t_node	*current;

	current = stack->top;
	while (len > 1)
	{
		if (!reverse && current->rank > current->next->rank)
			return (0);
		if (reverse && current->rank < current->next->rank)
			return (0);
		current = current->next;
		len--;
	}
	return (1);
}

int	count_ones(t_stack *stack, int len, int bit)
{
	t_node	*current;
	int		ones;

	current = stack->top;
	ones = 0;
	while (len > 0)
	{
		if ((current->rank >> bit) & 1)
			ones++;
		current = current->next;
		len--;
	}
	return (ones);
}
