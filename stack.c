/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:39:12 by otasar            #+#    #+#             */
/*   Updated: 2026/12/02 21:39:18 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_stack(t_stack *s)
{
	s->top = NULL;
	s->bottom = NULL;
	s->size = 0;
	s->counts = NULL;
}

void	free_stack(t_stack *s)
{
	t_node	*next;

	while (s->top)
	{
		next = s->top->next;
		free(s->top);
		s->top = next;
	}
	s->bottom = NULL;
	s->size = 0;
}

int	add_number(t_stack *a, int n)
{
	t_node	*node;

	node = a->top;
	while (node)
	{
		if (node->value == n)
			return (0);
		node = node->next;
	}
	node = malloc(sizeof(t_node));
	if (!node)
		return (0);
	node->value = n;
	node->rank = 0;
	node->next = NULL;
	node->prev = a->bottom;
	if (a->bottom)
		a->bottom->next = node;
	else
		a->top = node;
	a->bottom = node;
	a->size++;
	return (1);
}

int	is_sorted(t_stack *a)
{
	t_node	*node;

	node = a->top;
	while (node && node->next)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}

void	sort_stack(t_stack *a, t_stack *b, t_options *opt)
{
	a->counts = opt->counts;
	b->counts = opt->counts;
	if (is_sorted(a))
		return ;
	if (opt->strategy == SIMPLE)
		selection_sort(a, b);
	else if (opt->strategy == MEDIUM)
		k_sort(a, b);
	else if (opt->strategy == COMPLEX)
		msd_radix_sort(a, b);
	else if (a->size <= 5)
		small_sort(a, b);
	else
		adaptive_algorithm(a, b);
}
