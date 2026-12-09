/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:40:23 by otasar            #+#    #+#             */
/*   Updated: 2026/12/02 21:40:29 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	str_eq(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return (s1[i] == s2[i]);
}

static int	set_flag(char *s, t_options *opt)
{
	if (str_eq(s, "--simple"))
		opt->strategy = SIMPLE;
	else if (str_eq(s, "--medium"))
		opt->strategy = MEDIUM;
	else if (str_eq(s, "--complex"))
		opt->strategy = COMPLEX;
	else if (str_eq(s, "--adaptive"))
		opt->strategy = ADAPTIVE;
	else if (str_eq(s, "--bench"))
		opt->bench = 1;
	else
		return (0);
	return (1);
}

int	read_number(char *s, int *out)
{
	long	num;
	int		sign;
	int		i;

	sign = 1;
	i = 0;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			sign = -1;
		i++;
	}
	if (!s[i])
		return (0);
	num = 0;
	while (s[i] >= '0' && s[i] <= '9')
	{
		num = num * 10 + (s[i++] - '0');
		if (num * sign > INT_MAX || num * sign < INT_MIN)
			return (0);
	}
	if (s[i])
		return (0);
	*out = (int)(num * sign);
	return (1);
}

void	init_options(t_options *opt)
{
	int	i;

	opt->strategy = ADAPTIVE;
	opt->bench = 0;
	opt->disorder = 0;
	i = 0;
	while (i < OP_COUNT)
		opt->counts[i++] = 0;
}

int	parse_args(int argc, char **argv, t_stack *a, t_options *opt)
{
	int	i;
	int	n;

	i = 1;
	while (i < argc)
	{
		if (!set_flag(argv[i], opt))
		{
			if (!read_number(argv[i], &n) || !add_number(a, n))
				return (0);
		}
		i++;
	}
	return (1);
}
