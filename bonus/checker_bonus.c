/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:41:43 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/01 19:41:59 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	check_result(t_stack *a, t_stack *b)
{
	if (is_sorted(a) && b->size == 0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}

static int	checker_error(t_stack *a, t_stack *b)
{
	free_stack(a);
	free_stack(b);
	write(2, "Error\n", 6);
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	a;
	t_stack	b;

	if (argc < 2)
		return (0);
	init_stack(&a);
	init_stack(&b);
	if (!parse_numbers(argc, argv, &a))
		return (checker_error(&a, &b));
	if (!read_operations(&a, &b))
		return (checker_error(&a, &b));
	check_result(&a, &b);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
 