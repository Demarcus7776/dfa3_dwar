#include "push_swap.h"

int is_sorted(t_stack *stack)
{
    t_stack *tmp;

    if (!stack || !stack -> next)
            return 1;
    tmp = stack;
    while(tmp -> next != NULL)
    {
        if(tmp -> val > tmp -> next -> val)
            return 0;
        tmp = tmp -> next;
    }
    return 1;
}
