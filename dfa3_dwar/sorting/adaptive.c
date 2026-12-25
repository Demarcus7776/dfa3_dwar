#include "push_swap.h"

void	adaptive_sort(t_stack **sa, t_stack **sb)
{
	double	disorder;

	if (!sa || !sb || !*sa || is_sorted(*sa))
		return ;
	disorder = calculate_disorder(*sa);
	if (disorder < 0.20)
		simple_sort(sa, sb);
	else if (disorder < 0.50)
		chunk_sort(sa, sb);
	else
		radix_sort(sa, sb);
}
