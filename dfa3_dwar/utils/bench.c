#include "push_swap.h"

t_bench g_bench;

void	init_bench(void)
{
	g_bench.total = 0;
	g_bench.sa = 0;
	g_bench.sb = 0;
	g_bench.ss = 0;
	g_bench.pa = 0;
	g_bench.pb = 0;
	g_bench.ra = 0;
	g_bench.rb = 0;
	g_bench.rr = 0;
	g_bench.rra = 0;
	g_bench.rrb = 0;
	g_bench.rrr = 0;
}

void	bench_count(int operation)
{
	g_bench.total++;
	if (operation == BENCH_SA)
		g_bench.sa++;
	else if (operation == BENCH_SB)
		g_bench.sb++;
	else if (operation == BENCH_SS)
		g_bench.ss++;
	else if (operation == BENCH_PA)
		g_bench.pa++;
	else if (operation == BENCH_PB)
		g_bench.pb++;
	else if (operation == BENCH_RA)
		g_bench.ra++;
	else if (operation == BENCH_RB)
		g_bench.rb++;
	else if (operation == BENCH_RR)
		g_bench.rr++;
	else if (operation == BENCH_RRA)
		g_bench.rra++;
	else if (operation == BENCH_RRB)
		g_bench.rrb++;
	else if (operation == BENCH_RRR)
		g_bench.rrr++;
}

static void	put_unsigned(unsigned int n)
{
	char	c;

	if (n >= 10)
		put_unsigned(n / 10);
	c = '0' + n % 10;
	write(2, &c, 1);
}

static void	put_label(char *label, unsigned int value)
{
	while (*label)
		write(2, label++, 1);
	put_unsigned(value);
	write(2, "\n", 1);
}

void	print_bench(double disorder, char *strategy, char *complexity)
{
	unsigned int	percentage;

	percentage = (unsigned int)(disorder * 10000.0 + 0.5);
	write(2, "Disorder: ", 10);
	put_unsigned(percentage / 100);
	write(2, ".", 1);
	if (percentage % 100 < 10)
		write(2, "0", 1);
	put_unsigned(percentage % 100);
	write(2, "%\nStrategy: ", 12);
	while (*strategy)
		write(2, strategy++, 1);
	write(2, "\nComplexity: ", 13);
	while (*complexity)
		write(2, complexity++, 1);
	write(2, "\n", 1);
	put_label("Total operations: ", g_bench.total);
	put_label("sa: ", g_bench.sa);
	put_label("sb: ", g_bench.sb);
	put_label("ss: ", g_bench.ss);
	put_label("pa: ", g_bench.pa);
	put_label("pb: ", g_bench.pb);
	put_label("ra: ", g_bench.ra);
	put_label("rb: ", g_bench.rb);
	put_label("rr: ", g_bench.rr);
	put_label("rra: ", g_bench.rra);
	put_label("rrb: ", g_bench.rrb);
	put_label("rrr: ", g_bench.rrr);
}
