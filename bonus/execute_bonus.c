/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   execute_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:38:57 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/01 19:39:03 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	is_instruction(char *op, char *expected)
{
	int	i;

	i = 0;
	while (op[i] && expected[i] && op[i] == expected[i])
		i++;
	return (op[i] == expected[i]);
}

static int	execute_rotation(char *op, t_stack *a, t_stack *b)
{
	if (is_instruction(op, "ra\n"))
		ra(a, 0);
	else if (is_instruction(op, "rb\n"))
		rb(b, 0);
	else if (is_instruction(op, "rr\n"))
		rr(a, b, 0);
	else if (is_instruction(op, "rra\n"))
		rra(a, 0);
	else if (is_instruction(op, "rrb\n"))
		rrb(b, 0);
	else if (is_instruction(op, "rrr\n"))
		rrr(a, b, 0);
	else
		return (0);
	return (1);
}

int	execute_instruction(char *op, t_stack *a, t_stack *b)
{
	if (is_instruction(op, "sa\n"))
		sa(a, 0);
	else if (is_instruction(op, "sb\n"))
		sb(b, 0);
	else if (is_instruction(op, "ss\n"))
		ss(a, b, 0);
	else if (is_instruction(op, "pa\n"))
		pa(a, b, 0);
	else if (is_instruction(op, "pb\n"))
		pb(a, b, 0);
	else
		return (execute_rotation(op, a, b));
	return (1);
}
