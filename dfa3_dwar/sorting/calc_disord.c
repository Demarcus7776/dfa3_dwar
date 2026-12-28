/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_disord.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:03:47 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:03:48 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long long	count_inversions(t_stack *stack)
{
	t_stack		*tmp;
	t_stack		*current;
	long long	inversions;

	inversions = 0;
	tmp = stack;
	while (tmp)
	{
		current = tmp->next;
		while (current)
		{
			if (tmp->val > current->val)
				inversions++;
			current = current->next;
		}
		tmp = tmp->next;
	}
	return (inversions);
}

double	calculate_disorder(t_stack *stack)
{
	long long	inversions;
	long long	total_pairs;
	int			size;

	size = stack_size(stack);
	if (size < 2)
		return (0.0);
	inversions = count_inversions(stack);
	total_pairs = (long long)size * (size - 1) / 2;
	return ((double)inversions / total_pairs);
}
