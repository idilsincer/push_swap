/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_operations.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 16:45:16 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/01 21:32:54 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	p(t_stack *src, t_stack *dest)
{
	t_node	*first;

	if (!src || !dest || dest->size == 0)
		return (0);
	first = dest->top;
	dest->top = first->next;
	if (dest->top)
		dest->top->prev = NULL;
	else
		dest->bottom = NULL;
	dest->size--;
	first->next = src->top;
	first->prev = NULL;
	if (src->top)
		src->top->prev = first;
	else
		src->bottom = first;
	src->top = first;
	src->size++;
	return (1);
}

void	pa(t_stack *a, t_stack *b, int print)
{
	if (p(a, b) && print)
		write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b, int print)
{
	if (p(b, a) && print)
		write(1, "pb\n", 3);
}
