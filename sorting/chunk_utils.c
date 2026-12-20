#include "push_swap.h"
#include <math.h>

int     chunk_size(int size)
{
    return((int)sqrt(size));
}

int     count_chunck(t_stack *stack , int min , int max)
{
    int c;

    c = 0;
    while(stack)
    {
        if(stack -> val >= min && stack -> val <= max)
            c++;
        stack = stack -> next;
    }
    return c;
}

int     get_max_pos(t_stack *stack)
{
    int max;
    int pos;
    int max_pos;

    if (!stack)
        return (-1);
    max = stack->val;
    pos = 0;
    max_pos = 0;
    while (stack)
    {
        if (stack->val > max)
        {
            max = stack->val;
            max_pos = pos;
        }
        pos++;
        stack = stack->next;
    }
    return (max_pos);
}
