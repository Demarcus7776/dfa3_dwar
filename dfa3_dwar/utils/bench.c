/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:04:24 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 22:35:00 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_bench	*get_bench(int reset)
{
	static t_bench	bench;

	if (reset)
	{
		bench.total = 0;
		bench.sa = 0;
		bench.sb = 0;
		bench.ss = 0;
		bench.pa = 0;
		bench.pb = 0;
		bench.ra = 0;
		bench.rb = 0;
		bench.rr = 0;
		bench.rra = 0;
		bench.rrb = 0;
		bench.rrr = 0;
	}
	return (&bench);
}

void	init_bench(void)
{
	get_bench(1);
}

void	bench_count(int operation)
{
	t_bench	*bench;

	bench = get_bench(0);
	if (operation >= BENCH_SA && operation <= BENCH_RRR)
		((int *)&bench->sa)[operation]++;
	bench->total++;
}

static void	put_value(char *str, unsigned int n, int number)
{
	char	c;

	if (number == 0 || number == 2)
	{
		while (*str)
			write(2, str++, 1);
	}
	if (number == 1 || number == 2)
	{
		if (n >= 10)
			put_value(NULL, n / 10, 1);
		c = '0' + n % 10;
		write(2, &c, 1);
	}
}

void	print_bench(double disorder, char *strategy, char *complexity)
{
	unsigned int	p;
	static char		*name[11] = {"\n[bench] sa: ", " sb: ", " ss: ", " pa: ",
		" pb: ", "\n[bench] ra: ", " rb: ", " rr: ", " rra: ", " rrb: ",
		" rrr: "};

	p = (unsigned int)(disorder * 10000.0 + 0.5);
	put_value("[bench] disorder: ", p / 100, 2);
	put_value(".", 0, 0);
	if (p % 100 < 10)
		put_value("0", 0, 0);
	put_value(NULL, p % 100, 1);
	put_value("%\n[bench] strategy: ", 0, 0);
	put_value(strategy, 0, 0);
	put_value(" / ", 0, 0);
	put_value(complexity, 0, 0);
	put_value("\n[bench] total_ops: ", get_bench(0)->total, 2);
	p = 0;
	while (p < 11)
	{
		put_value(name[p], ((unsigned int *)&get_bench(0)->sa)[p], 2);
		p++;
	}
	write(2, "\n", 1);
}
