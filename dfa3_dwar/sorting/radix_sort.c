#include "push_swap.h"

static int	get_max_bits(int number)
{
	int	bits;

	bits = 0;
	while (number > 0)
	{
		number /= 2;
		bits++;
	}
	return (bits);
}

void	radix_sort(t_stack **sa, t_stack **sb)
{
	int	size;
	int	max_bits;
	int	bit;

	if (!sa || !sb || !*sa)
		return ;
	size = stack_size(*sa);
	if (size < 2)
		return ;
	max_bits = get_max_bits(size - 1);
	bit = 0;
	while (bit < max_bits)
	{
		size = stack_size(*sa);
		while (size-- > 0)
		{
			if ((((*sa)->val >> bit) & 1) == 0)
				pb(sa, sb);
			else
				ra(sa);
		}
		while (*sb)
			pa(sa, sb);
		bit++;
	}
}
