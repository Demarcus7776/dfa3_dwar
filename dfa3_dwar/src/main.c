/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:04:20 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:04:21 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <string.h>

static int	apply_option(char *arg, int *mode, int *bench)
{
	int	value;

	if (!strcmp(arg, "--bench"))
	{
		if (*bench)
			return (0);
		*bench = 1;
		return (1);
	}
	value = 0;
	if (!strcmp(arg, "--simple"))
		value = 1;
	else if (!strcmp(arg, "--medium"))
		value = 2;
	else if (!strcmp(arg, "--complex"))
		value = 4;
	else if (!strcmp(arg, "--adaptive"))
		value = 8;
	if (!value)
		return (2);
	if (*mode)
		return (0);
	*mode = value;
	return (1);
}

static char	**parse_options(int ac, char **av, int *mode, int *bench)
{
	char	**args;
	int		i;
	int		count;
	int		result;

	args = calloc(ac + 1, sizeof(char *));
	if (!args)
		return (NULL);
	i = 0;
	count = 1;
	args[0] = av[0];
	while (++i < ac)
	{
		result = apply_option(av[i], mode, bench);
		if (!result)
			return (free(args), NULL);
		if (result == 2)
			args[count++] = av[i];
	}
	if (count < 2)
		return (free(args), NULL);
	return (args);
}

static t_stack	*get_stack(int ac, char **av, int *mode, int *bench)
{
	char	**args;
	char	**numbers;
	int		count;
	t_stack	*stack;

	args = parse_options(ac, av, mode, bench);
	if (!args)
		return (NULL);
	count = 0;
	while (args[count])
		count++;
	numbers = parse_arguments(count, args);
	free(args);
	if (!numbers)
		return (NULL);
	count = 0;
	while (numbers[count])
		count++;
	if (!validate_input(count, numbers))
		return (ft_free_words(numbers, count), NULL);
	stack = initstack(count, numbers);
	return (ft_free_words(numbers, count), stack);
}

static void	run_sort(t_stack **a, int mode, int bench, double disorder)
{
	t_stack	*b;

	b = NULL;
	if (!is_sorted(*a) && mode == 1)
		simple_sort(a, &b);
	else if (!is_sorted(*a) && mode == 2)
		chunk_sort(a, &b);
	else if (!is_sorted(*a) && mode == 4)
		radix_sort(a, &b);
	else if (!is_sorted(*a))
		adaptive_sort(a, &b);
	ft_lstclear(&b);
	if (bench && (mode == 1 || (mode == 8 && disorder < 0.20)))
		print_bench(disorder, "simple", "O(n^2)");
	else if (bench && (mode == 2 || (mode == 8 && disorder < 0.50)))
		print_bench(disorder, "medium", "O(n sqrt(n))");
	else if (bench)
		print_bench(disorder, "complex", "O(n log n)");
}

int	main(int ac, char **av)
{
	t_stack	*a;
	int		settings[2];
	double	disorder;

	if (ac < 2)
		return (0);
	settings[0] = 0;
	settings[1] = 0;
	a = get_stack(ac, av, &settings[0], &settings[1]);
	if (!a)
		return (write(2, "Error\n", 6), 1);
	if (!settings[0])
		settings[0] = 8;
	disorder = calculate_disorder(a);
	init_bench();
	if (!is_sorted(a) && !coord_cmp(a))
		return (ft_lstclear(&a), write(2, "Error\n", 6), 1);
	run_sort(&a, settings[0], settings[1], disorder);
	ft_lstclear(&a);
	return (0);
}
