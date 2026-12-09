/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: otasar <otasar@student.42.tr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:41:14 by otasar            #+#    #+#             */
/*   Updated: 2026/12/02 21:41:27 by otasar           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_str(char *s)
{
	int	len;

	len = 0;
	while (s[len])
		len++;
	write(2, s, len);
}

static void	put_count(char *label, int n)
{
	char	buf[12];
	int		i;

	put_str(label);
	i = 11;
	buf[i] = '\0';
	if (n == 0)
		buf[--i] = '0';
	while (n > 0)
	{
		buf[--i] = '0' + n % 10;
		n /= 10;
	}
	put_str(buf + i);
}

static void	put_strategy(t_options *opt)
{
	put_str("[bench] strategy: ");
	if (opt->strategy == SIMPLE)
		put_str("Simple / O(n^2)\n");
	else if (opt->strategy == MEDIUM)
		put_str("Medium / O(n*sqrt(n))\n");
	else if (opt->strategy == COMPLEX)
		put_str("Complex / O(n log n)\n");
	else if (opt->disorder < 0.2)
		put_str("Adaptive / O(n^2)\n");
	else if (opt->disorder < 0.5)
		put_str("Adaptive / O(n*sqrt(n))\n");
	else
		put_str("Adaptive / O(n log n)\n");
}

static void	put_counts(int *c)
{
	put_count("[bench] sa: ", c[OP_SA]);
	put_count("  sb: ", c[OP_SB]);
	put_count("  ss: ", c[OP_SS]);
	put_count("  pa: ", c[OP_PA]);
	put_count("  pb: ", c[OP_PB]);
	put_count("\n[bench] ra: ", c[OP_RA]);
	put_count("  rb: ", c[OP_RB]);
	put_count("  rr: ", c[OP_RR]);
	put_count("  rra: ", c[OP_RRA]);
	put_count("  rrb: ", c[OP_RRB]);
	put_count("  rrr: ", c[OP_RRR]);
	put_str("\n");
}

void	print_bench(t_options *opt)
{
	int	total;
	int	percent;
	int	i;

	percent = (int)(opt->disorder * 10000 + 0.5);
	put_count("[bench] disorder: ", percent / 100);
	put_count(".", percent % 100 / 10);
	put_count("", percent % 10);
	put_str("%\n");
	put_strategy(opt);
	total = 0;
	i = 0;
	while (i < OP_COUNT)
		total += opt->counts[i++];
	put_count("[bench] total_ops: ", total);
	put_str("\n");
	put_counts(opt->counts);
}
