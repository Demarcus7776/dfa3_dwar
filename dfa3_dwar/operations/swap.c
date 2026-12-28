/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:03:21 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:03:22 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap_stack(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
	return (1);
}

void	sa(t_stack **sa)
{
	if (swap_stack(sa))
	{
		bench_count(BENCH_SA);
		write(1, "sa\n", 3);
	}
}

void	sb(t_stack **sb)
{
	if (swap_stack(sb))
	{
		bench_count(BENCH_SB);
		write(1, "sb\n", 3);
	}
}

void	ss(t_stack **sa, t_stack **sb)
{
	int	changed_a;
	int	changed_b;

	changed_a = swap_stack(sa);
	changed_b = swap_stack(sb);
	if (changed_a || changed_b)
	{
		bench_count(BENCH_SS);
		write(1, "ss\n", 3);
	}
}
