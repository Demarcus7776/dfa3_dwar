/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:04:32 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:04:33 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_number(char *str)
{
	int	i;

	if (!str || !str[0])
		return (0);
	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (str[i] < '0' || str[i] > '9')
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

static int	check_int(char *str)
{
	int			i;
	int			sign;
	long long	limit;

	i = 0;
	sign = 1;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	limit = 2147483647LL;
	if (sign < 0)
		limit = 2147483648LL;
	return (check_digits(str + i, limit));
}

int	validate_input(int count, char **numbers)
{
	int	i;

	if (count < 1 || !numbers)
		return (0);
	i = 0;
	while (i < count)
	{
		if (!is_number(numbers[i]) || !check_int(numbers[i]))
			return (0);
		i++;
	}
	if (has_duplicate(count, numbers))
		return (0);
	return (1);
}
