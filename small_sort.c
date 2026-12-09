/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:04:31 by otasar            #+#    #+#             */
/*   Updated: 2026/12/09 19:04:31 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_three(t_stack *a)
{
	int	x;
	int	y;
	int	z;

	x = a->top->value;
	y = a->top->next->value;
	z = a->bottom->value;
	if (x > y && x > z)
		ra(a, 1);
	else if (y > z)
		rra(a, 1);
	if (a->top->value > a->top->next->value)
		sa(a, 1);
}

static int	min_value(t_stack *a)
{
	t_node	*node;
	int		min;

	node = a->top;
	min = node->value;
	while (node)
	{
		if (node->value < min)
			min = node->value;
		node = node->next;
	}
	return (min);
}

void	small_sort(t_stack *a, t_stack *b)
{
	int	min;

	while (a->size > 3)
	{
		min = min_value(a);
		if (a->bottom->value == min)
			rra(a, 1);
		while (a->top->value != min)
			ra(a, 1);
		pb(a, b, 1);
	}
	sort_three(a);
	while (b->size > 0)
		pa(a, b, 1);
}
