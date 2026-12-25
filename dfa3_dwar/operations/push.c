#include "push_swap.h"

void	pb(t_stack **sa, t_stack **sb)
{
	t_stack	*tmp;

	if (!sa || !sb || !*sa)
		return ;
	tmp = *sa;
	*sa = (*sa)->next;
	tmp->next = *sb;
	*sb = tmp;
	bench_count(BENCH_PB);
	write(1, "pb\n", 3);
}

void	pa(t_stack **sa, t_stack **sb)
{
	t_stack	*tmp;

	if (!sa || !sb || !*sb)
		return ;
	tmp = *sb;
	*sb = (*sb)->next;
	tmp->next = *sa;
	*sa = tmp;
	bench_count(BENCH_PA);
	write(1, "pa\n", 3);
}
