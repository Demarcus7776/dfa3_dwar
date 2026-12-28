/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   coordinate_compression.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:03:58 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:03:59 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_rank(t_stack *stack, int value)
{
	int	rank;

	rank = 0;
	while (stack)
	{
		if (stack->val < value)
			rank++;
		stack = stack->next;
	}
	return (rank);
}

static int	*build_ranks(t_stack *stack, int size)
{
	t_stack	*tmp;
	int		*ranks;
	int		i;

	ranks = malloc(sizeof(int) * size);
	if (!ranks)
		return (NULL);
	tmp = stack;
	i = 0;
	while (tmp)
	{
		ranks[i++] = get_rank(stack, tmp->val);
		tmp = tmp->next;
	}
	return (ranks);
}

static void	apply_ranks(t_stack *stack, int *ranks)
{
	int	i;

	i = 0;
	while (stack)
	{
		stack->val = ranks[i++];
		stack = stack->next;
	}
}

int	coord_cmp(t_stack *stack)
{
	int	size;
	int	*ranks;

	size = stack_size(stack);
	if (size < 1)
		return (1);
	ranks = build_ranks(stack, size);
	if (!ranks)
		return (0);
	apply_ranks(stack, ranks);
	free(ranks);
	return (1);
}
