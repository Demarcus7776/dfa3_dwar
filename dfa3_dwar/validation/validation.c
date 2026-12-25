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
	int		i;
	int		sign;
	long long	value;
	long long	limit;
	int		digit;

	i = 0;
	sign = 1;
	value = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	limit = 2147483647LL;
	if (sign < 0)
		limit = 2147483648LL;
	while (str[i])
	{
		digit = str[i++] - '0';
		if (value > (limit - digit) / 10)
			return (0);
		value = value * 10 + digit;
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

int	validate_input(int count, char **numbers)
{
	int	i;
	int	j;

	if (count < 1 || !numbers)
		return (0);
	i = 0;
	while (i < count)
	{
		if (!is_number(numbers[i]) || !check_int(numbers[i]))
			return (0);
		j = i + 1;
		while (j < count)
		{
			if (same_number(numbers[i], numbers[j]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
