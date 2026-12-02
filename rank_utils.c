/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:50:11 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/02 21:35:56 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	normalize_ranks(t_stack *a)
{
	t_node	*current;
	t_node	*other;
	int		rank;

	current = a->top;
	while (current)
	{
		rank = 0;
		other = a->top;
		while (other)
		{
			if (other->value < current->value)
				rank++;
			other = other->next;
		}
		current->rank = rank;
		current = current->next;
	}
}
