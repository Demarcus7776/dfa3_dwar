#include "push_swap.h"

static char	*ft_copy(char const *s, size_t start, size_t end)
{
	char	*copy;
	size_t	i;

	copy = malloc((end - start + 1) * sizeof(char));
	if (!copy)
		return (NULL);
	i = 0;
	while (start < end)
	{.
		copy[i++] = s[start++];
	}
	copy[i] = '\0';
	return (copy);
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
		if (s[i] == '\0')
			break ;
		start = i;
		while (s[i] && !is_space(s[i]))
			i++;
		split[j] = ft_copy(s, start, i);
		if (!split[j])
		{
			ft_free_words(split, j);
			return (0);
		}
		j++;
	}
	split[j] = NULL;
	return (1);
}

char	**ft_split(char const *s)
{
	char	**split;

	if (!s)
		return (NULL);
	split = malloc((ft_count_words(s) + 1) * sizeof(char *));
	if (!split)
		return (NULL);
	if (!ft_fill_split(s, split))
		return (NULL);
	return (split);
}