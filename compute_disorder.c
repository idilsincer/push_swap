/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 19:59:36 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/02 21:52:48 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	t_node	*current;
	t_node	*next;
	int		mistakes;
	int		total_pairs;

	if (!a || a->size < 2)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	current = a->top;
	while (current)
	{
		next = current->next;
		while (next)
		{
			total_pairs++;
			if (current->value > next->value)
				mistakes++;
			next = next->next;
		}
		current = current->next;
	}
	return ((double)mistakes / total_pairs);
}
