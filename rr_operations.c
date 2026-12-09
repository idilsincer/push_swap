/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rr_operations.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 16:54:34 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/02 21:29:09 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse(t_stack *stack)
{
	t_node	*last;

	if (!stack || stack->size < 2)
		return ;
	last = stack->bottom;
	stack->bottom = last->prev;
	stack->bottom->next = NULL;
	stack->top->prev = last;
	last->next = stack->top;
	last->prev = NULL;
	stack->top = last;
}

void	rra(t_stack *a, int print)
{
	reverse(a);
	if (a->counts)
		a->counts[OP_RRA]++;
	if (print)
		write(1, "rra\n", 4);
}

void	rrb(t_stack *b, int print)
{
	reverse(b);
	if (b->counts)
		b->counts[OP_RRB]++;
	if (print)
		write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b, int print)
{
	reverse(a);
	reverse(b);
	if (a->counts)
		a->counts[OP_RRR]++;
	if (print)
		write(1, "rrr\n", 4);
}
