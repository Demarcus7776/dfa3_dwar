#include "push_swap.h"

static int  is_number(char *str)
{
    int i;

    if (!str || !str[0])
        return (0);
    i = 0;
    if (str[i] == '+' || str[i] == '-')
        i++;
    if (str[i] < '0' || str[i] > '9')
        return (0);
    while (str[i])
    {
        if (str[i] >= '0' && str[i] <= '9')
            i++;
        else
            return (0);
    }
    return (1);
}

static int  same_number(char *s1, char *s2)
{
    int i;
    int d;

    i = 0;
    d = 0;
    if (s1[i] == '+' || s1[i] == '-')
        i++;
    if (s2[d] == '+' || s2[d] == '-')
        d++;
    while (s1[i] == '0')
        i++;
    while (s2[d] == '0')
        d++;
    if (s1[i] == '\0' && s2[d] == '\0')
        return (1);
    if (s1[0] == '-' && s2[0] != '-')
        return (0);
    if (s2[0] == '-' && s1[0] != '-')
        return (0);
    while (s1[i] && s2[d])
    {
        if (s1[i] != s2[d])
            return (0);
        i++;
        d++;
    }
    return (s1[i] == '\0' && s2[d] == '\0');
}

static int  check_INT(char *str)
{
    int         i;
    int         sign;
    long long   result;
    long long   limit;
    int         digit;

    i = 0;
    sign = 1;
    result = 0;
    if (str[i] == '+' || str[i] == '-')
    {
        if (str[i] == '-')
            sign = -1;
        i++;
    }
    if (sign == -1)
        limit = 2147483648LL;
    else
        limit = 2147483647LL;
    while (str[i])
    {
        digit = str[i] - '0';
        if (result > (limit - digit) / 10)
            return (0);
        result = result * 10 + digit;
        i++;
    }
    return (1);
}

int validate_input(char **numbers)
{
    int j;
    int k;
    int count;

    if (!numbers || !numbers[0])
        return (0);
    count = 0;
	while (numbers[count])
		count++;

    j = 0;
    while (numbers[j] != NULL)
    {
        if (!is_number(numbers[j]))
            return (0);
        if (!check_INT(numbers[j]))
            return (0);
        j++;
    }
    j = 0;
    while (numbers[j] != NULL)
    {
        k = j + 1;
        while (k < count)
        {
            if (same_number(numbers[j], numbers[k]))
                return (0);
            k++;
        }
        j++;
    }
    return (1);
}
