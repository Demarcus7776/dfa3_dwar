/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:03:16 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:03:17 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_stack(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	*stack = first->next;
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
	return (1);
}

void	ra(t_stack **sa)
{
	if (rotate_stack(sa))
	{
		bench_count(BENCH_RA);
		write(1, "ra\n", 3);
	}
}

void	rb(t_stack **sb)
{
	if (rotate_stack(sb))
	{
		bench_count(BENCH_RB);
		write(1, "rb\n", 3);
	}
}

void	rr(t_stack **sa, t_stack **sb)
{
	int	changed_a;
	int	changed_b;

	changed_a = rotate_stack(sa);
	changed_b = rotate_stack(sb);
	if (changed_a || changed_b)
	{
		bench_count(BENCH_RR);
		write(1, "rr\n", 3);
	}
}
