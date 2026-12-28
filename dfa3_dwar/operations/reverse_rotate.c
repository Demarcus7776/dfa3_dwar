/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:03:12 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:03:13 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	reverse_rotate_stack(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;
	t_stack	*before_last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	last = *stack;
	while (last->next)
	{
		before_last = last;
		last = last->next;
	}
	before_last->next = NULL;
	last->next = first;
	*stack = last;
	return (1);
}

void	rra(t_stack **sa)
{
	if (reverse_rotate_stack(sa))
	{
		bench_count(BENCH_RRA);
		write(1, "rra\n", 4);
	}
}

void	rrb(t_stack **sb)
{
	if (reverse_rotate_stack(sb))
	{
		bench_count(BENCH_RRB);
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_stack **sa, t_stack **sb)
{
	int	changed_a;
	int	changed_b;

	changed_a = reverse_rotate_stack(sa);
	changed_b = reverse_rotate_stack(sb);
	if (changed_a || changed_b)
	{
		bench_count(BENCH_RRR);
		write(1, "rrr\n", 4);
	}
}
