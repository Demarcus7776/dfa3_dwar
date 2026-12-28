/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:04:12 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:04:13 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_min_position(t_stack *stack)
{
	int	min;
	int	position;
	int	min_position;

	if (!stack)
		return (-1);
	min = stack->val;
	position = 0;
	min_position = 0;
	while (stack)
	{
		if (stack->val < min)
		{
			min = stack->val;
			min_position = position;
		}
		position++;
		stack = stack->next;
	}
	return (min_position);
}

void	bring_min_to_top(t_stack **stack)
{
	int	position;
	int	size;
	int	i;

	if (!stack || !*stack)
		return ;
	position = get_min_position(*stack);
	size = stack_size(*stack);
	i = 0;
	if (position <= size / 2)
	{
		while (i++ < position)
			ra(stack);
	}
	else
	{
		while (i++ < size - position)
			rra(stack);
	}
}

void	simple_sort(t_stack **sa, t_stack **sb)
{
	if (!sa || !sb)
		return ;
	while (*sa)
	{
		bring_min_to_top(sa);
		pb(sa, sb);
	}
	while (*sb)
		pa(sa, sb);
}
