#include "push_swap"

int     stack_size(t_stack *stack)
{
    int c;

    c = 0;
    while(stack)
    {
        c++;
        stack = stack -> next;
    }
    return c;
}