/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   r_operations.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 16:51:01 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/02 21:25:56 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	r(t_stack *stack) // 1 2 3 4 5 6 => 2 3 4 5 6 1
{
	t_node	*first;

	if (!stack || stack->size < 2)
		return ;
	first = stack->top;
	stack->top = first->next;
	stack->top->prev = NULL;
	stack->bottom->next = first;
	first->prev = stack->bottom;
	first->next = NULL;
	stack->bottom = first;
}

void	ra(t_stack *a, int print)
{
	r(a);
	if (a->counts)
		a->counts[OP_RA]++;
	if (print)
		write(1, "ra\n", 3);
}

void	rb(t_stack *b, int print)
{
	r(b);
	if (b->counts)
		b->counts[OP_RB]++;
	if (print)
		write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b, int print)
{
	r(a);
	r(b);
	if (a->counts)
		a->counts[OP_RR]++;
	if (print)
		write(1, "rr\n", 3);
}
