#include <push_swap.h>

void    pb(t_stack **sa , t_stack **sb)
{
    t_stack *tmp;

    if(!*sa)
        return ;

    tmp = *sa;
    *sa = (*sa) -> next;
    tmp -> next = *sb;
    *sb = tmp;
}

void    pa(t_stack **sa, t_stack **sb)
{
    t_stack *tmp;

    if(!*sb)
        return ;

    tmp = *sb;
    *sb = (*sb) -> next;
    tmp -> next = *sa;
    *sa = tmp;
}

