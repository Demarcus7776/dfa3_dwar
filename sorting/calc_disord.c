#include "push_swap.h"

double calculate_disorder(t_stack *stack)
{
    t_stack *tmp;
    t_stack *current;
    int     inversions;
    int     total_pairs;
    int     size;

    inversions = 0;
    size = 0;
    tmp = stack;
    while (tmp)
    {
        size++;
        tmp = tmp->next;
    }
    if (size < 2)
        return (0.0);
    tmp = stack;
    while (tmp)
    {
        current = tmp->next;
        while (current)
        {
            if (tmp->val > current->val)
                inversions++;
            current = current->next;
        }
        tmp = tmp->next;
    }
    total_pairs = size * (size - 1) / 2;
    return ((double)inversions / total_pairs);
}