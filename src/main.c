#include "push_swap.h"

int main(int ac, char **av)
{
    t_stack *stack_a;
    t_stack *stack_b;

    stack_a = NULL;
    stack_b = NULL;
    char **numbers;

    numbers = parse_arguments(ac, av);

    if (!validate_input(ac, av))
        return (write(2, "Error\n", 6), 1);

    stack_a = initstack(ac, av);
    if (!stack_a)
        return (1);

    if (is_sorted(stack_a))
    {
        ft_lstclear(&stack_a);
        return (0);
    }

    coord_cmp(stack_a);
    adaptive_sort(&stack_a, &stack_b);

    ft_lstclear(&stack_a);
    ft_lstclear(&stack_b);
    return (0);
}