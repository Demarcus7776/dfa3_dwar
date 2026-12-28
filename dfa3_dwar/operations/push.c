/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 20:59:07 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:08:36 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_stack **sa, t_stack **sb)
{
	t_stack	*tmp;

	if (!sa || !sb || !*sa)
		return ;
	tmp = *sa;
	*sa = (*sa)->next;
	tmp->next = *sb;
	*sb = tmp;
	bench_count(BENCH_PB);
	write(1, "pb\n", 3);
}

void	pa(t_stack **sa, t_stack **sb)
{
	t_stack		*tmp;

	if (!sa || !sb || !*sb)
		return ;
	tmp = *sb;
	*sb = (*sb)->next;
	tmp->next = *sa;
	*sa = tmp;
	bench_count(BENCH_PA);
	write(1, "pa\n", 3);
}
