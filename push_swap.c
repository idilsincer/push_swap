/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 00:09:55 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/01 19:32:02 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack		a;
	t_stack		b;
	t_options	options;

	if (argc < 2)
		return (0);
	init_stack(&a);
	init_stack(&b);
	init_options(&options);
	if (!parse_args(argc, argv, &a, &options))
	{
		free_stack(&a);
		write(2, "Error\n", 6);
		return (1);
	}
	options.disorder = compute_disorder(&a);
	sort_stack(&a, &b, &options);
	if (options.bench)
		print_bench(&options);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
