static int     get_max_bits(int n)
{
    int max_bits;

    max_bits = 0;
    while(n > 0)
    {
        n = n / 2;
        max_bits++;
    }
    return (max_bits);
}

void	radix_sort(t_stack **stack_a, t_stack **stack_b)
{
	int		size;
	int		max_bits;
	int		bit;

	size = stack_size(*stack_a);
	max_bits = get_max_bits(size - 1);
	bit = 0;
	while (bit < max_bits)
	{
		size = stack_size(*stack_a);
		while (size > 0)
		{
			if ((((*stack_a)->val >> bit) & 1) == 0)
				pb(stack_a, stack_b);
			else
				ra(stack_a);
			size--;
		}
		while (*stack_b)
			pa(stack_a, stack_b);
		bit++;
	}
}