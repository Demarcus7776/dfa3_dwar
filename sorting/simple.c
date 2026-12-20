#include "push_swap.h"

int find_min(t_stack *stack)
{
    int min;

    if (!stack)
        return (0);
    min = stack->val;
    while (stack)
    {
        if (stack->val < min)
            min = stack->val;
        stack = stack->next;
    }
    return (min);
}

int get_min_position(t_stack *stack)
{
    int min;
    int position;
    int min_position;

    min = stack->val;
    position = 0;
    min_position = 0;
    while (stack)
    {
        if (stack->val < min)
        {
            min = stack->val;
            min_position = position;
        }
        position++;
        stack = stack->next;
    }
    return (min_position);
}

void bring_min_to_top(t_stack **stack)
{
    int min_position;
    int size;
    int i;

    if (!stack || !*stack)
        return ;

    min_position = get_min_position(*stack);
    size = stack_size(*stack);

    if (min_position <= size / 2)
    {
        i = 0;
        while (i < min_position)
        {
            ra(stack);
            i++;
        }
    }
    else
    {
        i = 0;
        while (i < size - min_position)
        {
            rra(stack);
            i++;
        }
    }
}

void simple_sort(t_stack **stack_a, t_stack **stack_b)
{
    while (*stack_a)
    {
        bring_min_to_top(stack_a);
        pb(stack_a, stack_b);
    }

    while (*stack_b)
        pa(stack_a, stack_b);
}


0 -> 1 -> 2 