/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:03:55 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:03:56 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	chunk_size(int size)
{
	int	chunk;

	chunk = 1;
	while (chunk * chunk < size)
		chunk++;
	return (chunk);
}

int	count_chunk(t_stack *stack, int min, int max)
{
	int	count;

	count = 0;
	while (stack)
	{
		if (stack->val >= min && stack->val <= max)
			count++;
		stack = stack->next;
	}
	return (count);
}

int	get_max_position(t_stack *stack)
{
	int	max;
	int	position;
	int	max_position;

	if (!stack)
		return (-1);
	max = stack->val;
	position = 0;
	max_position = 0;
	while (stack)
	{
		if (stack->val > max)
		{
			max = stack->val;
			max_position = position;
		}
		position++;
		stack = stack->next;
	}
	return (max_position);
}
