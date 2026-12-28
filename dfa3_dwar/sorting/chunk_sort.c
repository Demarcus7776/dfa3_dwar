/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:03:51 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:03:52 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_chunk(t_stack **sa, t_stack **sb, int min, int max)
{
	int	count;

	if (!sa || !sb || !*sa)
		return ;
	count = count_chunk(*sa, min, max);
	while (count > 0)
	{
		if ((*sa)->val >= min && (*sa)->val <= max)
		{
			pb(sa, sb);
			count--;
		}
		else
			ra(sa);
	}
}

void	bring_max_to_top(t_stack **stack)
{
	int	position;
	int	size;
	int	i;

	if (!stack || !*stack)
		return ;
	position = get_max_position(*stack);
	size = stack_size(*stack);
	i = 0;
	if (position <= size / 2)
	{
		while (i++ < position)
			rb(stack);
	}
	else
	{
		while (i++ < size - position)
			rrb(stack);
	}
}

void	push_back(t_stack **sa, t_stack **sb)
{
	if (!sa || !sb)
		return ;
	while (*sb)
	{
		bring_max_to_top(sb);
		pa(sa, sb);
	}
}

void	chunk_sort(t_stack **sa, t_stack **sb)
{
	int	size;
	int	chunk;
	int	min;
	int	max;

	if (!sa || !sb || !*sa)
		return ;
	size = stack_size(*sa);
	if (size < 2)
		return ;
	chunk = chunk_size(size);
	min = 0;
	max = chunk - 1;
	while (min < size)
	{
		push_chunk(sa, sb, min, max);
		min = max + 1;
		max += chunk;
		if (max >= size)
			max = size - 1;
	}
	push_back(sa, sb);
}
