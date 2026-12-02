/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 20:10:27 by idsincer          #+#    #+#             */
/*   Updated: 2026/11/30 21:25:53 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*find_smallest(t_stack *stack)
{
	t_node	*smallest;
	t_node	*current;

	if (!stack || !stack->top)
		return (NULL);
	smallest = stack->top;
	current = stack->top->next;
	while (current)
	{
		if (current->value < smallest->value)
			smallest = current;
		current = current->next;
	}
	return (smallest);
}

static int	get_position(t_stack *stack, t_node *target)
{
	t_node	*current;
	int		position;

	current = stack->top;
	position = 0;
	while (current)
	{
		if (current == target)
			return (position);
		current = current->next;
		position++;
	}
	return (-1);
}

static void	bring_to_top(t_stack *a, int position)
{
	int	i;

	i = 0;
	if (position <= a->size / 2)
	{
		while (i < position)
		{
			ra(a, 1);
			i++;
		}
	}
	else
	{
		while (i < a->size - position)
		{
			rra(a, 1);
			i++;
		}
	}
}

void	selection_sort(t_stack *a, t_stack *b)
{
	t_node	*smallest;
	int		position;

	if (!a || !b || a->size < 2)
		return ;
	while (a->size > 1)
	{
		smallest = find_smallest(a);
		position = get_position(a, smallest);
		bring_to_top(a, position);
		pb(a, b, 1);
	}
	while (b->size > 0)
		pa(a, b, 1);
}
