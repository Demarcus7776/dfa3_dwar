#include "push_swap.h"

static int	is_option(char *arg, char *option)
{
	int	i;

	i = 0;
	while (arg[i] && option[i] && arg[i] == option[i])
		i++;
	return (arg[i] == '\0' && option[i] == '\0');
}

static int	parse_options(int ac, char **av, char **args,
		int *bench, int *mode)
{
	int	i;
	int	count;

	i = 1;
	count = 1;
	*bench = 0;
	*mode = 0;
	args[0] = av[0];
	while (i < ac)
	{
		if (is_option(av[i], "--bench"))
		{
			if (*bench)
				return (-1);
			*bench = 1;
		}
		else if (is_option(av[i], "--simple"))
		{
			if (*mode)
				return (-1);
			*mode = 1;
		}
		else if (is_option(av[i], "--medium"))
		{
			if (*mode)
				return (-1);
			*mode = 2;
		}
		else if (is_option(av[i], "--complex"))
		{
			if (*mode)
				return (-1);
			*mode = 4;
		}
		else if (is_option(av[i], "--adaptive"))
		{
			if (*mode)
				return (-1);
			*mode = 8;
		}
		else
			args[count++] = av[i];
		i++;
	}
	if (*mode == 0)
		*mode = 8;
	if (*mode != 1 && *mode != 2 && *mode != 4 && *mode != 8)
		return (-1);
	args[count] = NULL;
	return (count - 1);
}

int	main(int ac, char **av)
{
	char	**args;
	char	**numbers;
	int		count;
	int		arg_count;
	int		bench;
	int		mode;
	double	disorder;
	char	*strategy;
	char	*complexity;
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (ac < 2)
		return (0);
	args = malloc(sizeof(char *) * (ac + 1));
	if (!args)
		return (write(2, "Error\n", 6), 1);
	arg_count = parse_options(ac, av, args, &bench, &mode);
	if (arg_count < 1)
	{
		free(args);
		return (write(2, "Error\n", 6), 1);
	}
	numbers = parse_arguments(arg_count + 1, args);
	free(args);
	if (!numbers)
		return (write(2, "Error\n", 6), 1);
	count = 0;
	while (numbers[count])
		count++;
	if (!validate_input(count, numbers))
	{
		ft_free_words(numbers, count);
		return (write(2, "Error\n", 6), 1);
	}
	stack_a = initstack(count, numbers);
	ft_free_words(numbers, count);
	if (!stack_a)
		return (write(2, "Error\n", 6), 1);
	stack_b = NULL;
	disorder = calculate_disorder(stack_a);
	if (mode == 1)
	{
		strategy = "Simple";
		complexity = "O(n^2)";
	}
	else if (mode == 2)
	{
		strategy = "Medium";
		complexity = "O(n sqrt(n))";
	}
	else if (mode == 4)
	{
		strategy = "Complex";
		complexity = "O(n log n)";
	}
	else if (disorder < 0.20)
	{
		strategy = "Adaptive (Simple)";
		complexity = "O(n^2)";
	}
	else if (disorder < 0.50)
	{
		strategy = "Adaptive (Medium)";
		complexity = "O(n sqrt(n))";
	}
	else
	{
		strategy = "Adaptive (Complex)";
		complexity = "O(n log n)";
	}
	init_bench();
	if (!is_sorted(stack_a))
	{
		if (!coord_cmp(stack_a))
		{
			ft_lstclear(&stack_a);
			return (write(2, "Error\n", 6), 1);
		}
		if (mode == 1)
			simple_sort(&stack_a, &stack_b);
		else if (mode == 2)
			chunk_sort(&stack_a, &stack_b);
		else if (mode == 4)
			radix_sort(&stack_a, &stack_b);
		else
			adaptive_sort(&stack_a, &stack_b);
	}
	if (bench)
		print_bench(disorder, strategy, complexity);
	ft_lstclear(&stack_a);
	ft_lstclear(&stack_b);
	return (0);
}
