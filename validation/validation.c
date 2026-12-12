
static int is_number(char *str)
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

static int same_number(char *s1, char *s2)
{
    int i;
    int d;

    i = 0;
    d = 0;
    if (s1[i] == '+' || s1[i] == '-')
        i++;
    if (s2[d] == '+' || s2[d] == '-')
        d++;
    if (s1[0] == '-' && s2[0] != '-')
        return (0);
    if (s2[0] == '-' && s1[0] != '-')
        return (0);
    while (s1[i] == '0')
        i++;
    while (s2[d] == '0')
        d++;
    while (s1[i] && s2[d])
    {
        if (s1[i] != s2[d])
            return (0);
        i++;
        d++;
    }
    return (s1[i] == '\0' && s2[d] == '\0');
}

static int check_INT(char *str)
{
    int i;
    int sign;
    long long result;

    sign = 1;
    result = 0;
    i = 0;
    if (str[i] == '+' || str[i] == '-')
    {
        if (str[i] == '-')
            sign = -sign;
        i++;
    }
    while (str[i])
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    result = result * sign;
    if (result >= -2147483648 && result <= 2147483647)
        return (1);
    return (0);
}

int validate_input(int ac, char **av)
{
    int j;
    int k;

    if (ac < 2)
        return (0);
    j = 1;
    while (av[j])
    {
        if (!is_number(av[j]))
            return (0);
        j++;
    }
    j = 1;
    while (av[j])
    {
        if (!check_INT(av[j]))
            return (0);
        k = j + 1;
        while (av[k])
        {
            if (same_number(av[j], av[k]))
                return (0);
            k++;
        }
        
        j++;
    }
    return (1);
}
\\kin movhkil dyal lover flow ila drna chi ra9m kbir affff
#include <stdio.h>
int main(int ac, char **av)
{
    if (validate_input(ac,av))
        printf("mzyana l7wa\n");
    else
        printf("nooo_azbi\n");
}