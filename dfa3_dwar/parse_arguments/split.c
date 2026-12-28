/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:03:37 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:03:38 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*ft_copy(char const *s, size_t start, size_t end)
{
	char	*copy;
	size_t	i;

	copy = malloc(end - start + 1);
	if (!copy)
		return (NULL);
	i = 0;
	while (start < end)
		copy[i++] = s[start++];
	copy[i] = '\0';
	return (copy);
}

static void	free_split(char **split, size_t j)
{
	while (j > 0)
		free(split[--j]);
}

static int	ft_fill_split(char const *s, char **split)
{
	size_t	i;
	size_t	start;
	size_t	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (is_space(s[i]))
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && !is_space(s[i]))
			i++;
		split[j] = ft_copy(s, start, i);
		if (!split[j])
			return (free_split(split, j), 0);
		j++;
	}
	split[j] = NULL;
	return (1);
}

char	**ft_split(char const *s)
{
	char	**split;
	size_t	count;

	if (!s)
		return (NULL);
	count = ft_count_words(s);
	split = malloc(sizeof(char *) * (count + 1));
	if (!split)
		return (NULL);
	if (!ft_fill_split(s, split))
	{
		free(split);
		return (NULL);
	}
	return (split);
}
