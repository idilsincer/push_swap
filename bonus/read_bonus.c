/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idsincer < idsincer@student.42istanbul.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 19:38:43 by idsincer          #+#    #+#             */
/*   Updated: 2026/12/01 19:39:08 by idsincer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	read_instruction(char *op)
{
	char	c;
	int		i;
	int		bytes;

	i = 0;
	bytes = read(0, &c, 1);
	while (bytes > 0)
	{
		if (i >= 4 || c == '\0')
			return (-1);
		op[i++] = c;
		if (c == '\n')
		{
			op[i] = '\0';
			return (1);
		}
		bytes = read(0, &c, 1);
	}
	if (bytes < 0 || i != 0)
		return (-1);
	return (0);
}

int	read_operations(t_stack *a, t_stack *b)
{
	char	op[5];
	int		status;

	status = read_instruction(op);
	while (status == 1)
	{
		if (!execute_instruction(op, a, b))
			return (0);
		status = read_instruction(op);
	}
	if (status == -1)
		return (0);
	return (1);
}
