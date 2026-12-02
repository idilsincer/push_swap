/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_operations.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 16:02:46 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/02 21:32:58 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;
	int		tmp;

	if (!stack || stack->size < 2)
		return ;
	first = stack->top;
	second = first->next;
	tmp = first->value;
	first->value = second->value;
	second->value = tmp;
	tmp = first->rank;
	first->rank = second->rank;
	second->rank = tmp;
}

void	sa(t_stack *a, int print)
{
	swap(a);
	if (a->counts)
		a->counts[OP_SA]++;
	if (print)
		write(1, "sa\n", 3);
}

void	sb(t_stack *b, int print)
{
	swap(b);
	if (b->counts)
		b->counts[OP_SB]++;
	if (print)
		write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b, int print)
{
	swap(a);
	swap(b);
	if (a->counts)
		a->counts[OP_SS]++;
	if (print)
		write(1, "ss\n", 3);
}
