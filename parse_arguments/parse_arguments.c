#include "push_swap.h"

static int	get_total_count(int ac, char **av)
{
	int	count;
	int	j;

	count = 0;
	j = 1;
	while (j < ac)
		count += ft_count_words(av[j++]);
	return (count);
}

static int	copy_arguments(char **numbers, char **tmp, int *i)
{
	int	t;

	t = 0;
	while (tmp[t])
	{
		numbers[*i] = ft_strdup(tmp[t]);
		if (!numbers[*i])
			return (0);
		(*i)++;
		t++;
	}
	return (1);
}

static int	fill_numbers(char **numbers, int ac, char **av)
{
	char	**tmp;
	int		i;
	int		j;

	i = 0;
	j = 1;
	while (j < ac)
	{
		tmp = ft_split(av[j]);
		if (!tmp)
			return (0);
		if (!copy_arguments(numbers, tmp, &i))
		{
			ft_free_words(tmp, ft_count_words(av[j]));
			return (0);
		}
		ft_free_words(tmp, ft_count_words(av[j]));
		j++;
	}
	numbers[i] = NULL;
	return (1);
}

char	**parse_arguments(int ac, char **av)
{
	char	**numbers;
	int		count;

	if (ac <= 1)
		return (NULL);
	count = get_total_count(ac, av);
	numbers = malloc((count + 1) * sizeof(char *));
	if (!numbers)
		return (NULL);
	if (!fill_numbers(numbers, ac, av))
	{
		ft_free_words(numbers, count);
		return (NULL);
	}
	return (numbers);
}

