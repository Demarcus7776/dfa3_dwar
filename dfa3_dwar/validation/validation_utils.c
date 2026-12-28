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

int	check_digits(char *str, long long limit)
{
	long long	value;
	int			digit;

	value = 0;
	while (*str)
	{
		digit = *str - '0';
		if (value > (limit - digit) / 10)
			return (0);
		value = value * 10 + digit;
		str++;
	}
	return (1);
}

static int	same_number(char *a, char *b)
{
	int	i;
	int	j;

	i = (a[0] == '-' || a[0] == '+');
	j = (b[0] == '-' || b[0] == '+');
	while (a[i] == '0')
		i++;
	while (b[j] == '0')
		j++;
	if (a[i] == '\0' && b[j] == '\0')
		return (1);
	if ((a[0] == '-') != (b[0] == '-'))
		return (0);
	while (a[i] && b[j] && a[i] == b[j])
	{
		i++;
		j++;
	}
	return (a[i] == '\0' && b[j] == '\0');
}

int	has_duplicate(int count, char **numbers)
{
	int	i;
	int	j;

	i = 0;
	while (i < count)
	{
		j = i + 1;
		while (j < count)
		{
			if (same_number(numbers[i], numbers[j]))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}
