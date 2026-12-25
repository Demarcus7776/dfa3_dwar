#include "push_swap.h"

int	coord_cmp(t_stack *stack)
{
	t_stack	*tmp;
	t_stack	*cur;
	int		*ranks;
	int		rank;
	int		size;
	int		i;

	size = stack_size(stack);
	if (size < 1)
		return (1);
	ranks = malloc(sizeof(int) * size);
	if (!ranks)
		return (0);
	tmp = stack;
	i = 0;
	while (tmp)
	{
		rank = 0;
		cur = stack;
		while (cur)
		{
			if (cur->val < tmp->val)
				rank++;
			cur = cur->next;
		}
		ranks[i++] = rank;
		tmp = tmp->next;
	}
	tmp = stack;
	i = 0;
	while (tmp)
	{
		tmp->val = ranks[i++];
		tmp = tmp->next;
	}
	free(ranks);
	return (1);
}
