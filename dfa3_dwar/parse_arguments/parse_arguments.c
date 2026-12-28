/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arguments.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:03:30 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:03:31 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_total_count(int ac, char **av)
{
	int	count;
	int	i;

	count = 0;
	i = 1;
	while (i < ac)
		count += (int)ft_count_words(av[i++]);
	return (count);
}

static int	copy_words(char **dst, char **src, int *index)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dst[*index] = ft_strdup(src[i]);
		if (!dst[*index])
			return (0);
		(*index)++;
		i++;
	}
	return (1);
}

static int	fill_numbers(char **numbers, int ac, char **av)
{
	char	**parts;
	int		i;
	int		j;

	i = 0;
	j = 1;
	while (j < ac)
	{
		parts = ft_split(av[j]);
		if (!parts)
			return (0);
		if (!copy_words(numbers, parts, &i))
		{
			ft_free_words(parts, ft_count_words(av[j]));
			return (0);
		}
		ft_free_words(parts, ft_count_words(av[j]));
		j++;
	}
	numbers[i] = NULL;
	return (1);
}

char	**parse_arguments(int ac, char **av)
{
	char	**numbers;
	int		count;
	int		i;

	if (ac < 2)
		return (NULL);
	count = get_total_count(ac, av);
	numbers = malloc(sizeof(char *) * (count + 1));
	if (!numbers)
		return (NULL);
	i = 0;
	while (i <= count)
		numbers[i++] = NULL;
	if (!fill_numbers(numbers, ac, av))
	{
		i = 0;
		while (numbers[i])
			free(numbers[i++]);
		free(numbers);
		return (NULL);
	}
	return (numbers);
}
