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

void    ra(t_stack **sa)
{
    t_stack *tmp;
    t_stack *last;

    if(!*sa || !(*sa) -> next)
        return ;
    
    tmp = *sa;
    *sa = (*sa) -> next;

    last = *sa;
    while(last -> next != NULL)
        last = last -> next;

    last -> next = tmp;
    tmp -> next = NULL;
}

void    rb(t_stack **sb)
{
    t_stack *tmp;
    t_stack *last;

    if(!*sb || !(*sb) -> next)
        return ;
    
    tmp = *sb;
    *sb = (*sb) -> next;

    last = *sb;
    while(last -> next != NULL)
        last = last -> next;

    last -> next = tmp;
    tmp -> next = NULL;
}

void    rr(t_stack **sa, t_stack **sb)
{
    ra(sa);
    rb(sb);
}

void    swapa(t_stack **sa)
{
    t_stack *first;
    t_stack *second;

    if(!*sa || !(*sa) -> next)
        return ;

    first = *sa;
    second = (*sa) -> next;
    
    first -> next = second -> next;
    second -> next = first;
    *sa = second;
}

void    swapb(t_stack **sb)
{
    t_stack *first;
    t_stack *second;

    if(!*sb || !(*sb) -> next)
        return ;
    
    first = *sb;
    second = (*sb) -> next;

    first -> next = second -> next;
    second -> next = first;
    *sb = second;
}

void    ss(t_stack **sa, t_stack **sb)
{
    swapa(sa);
    swapb(sb);
}

void rra(t_stack **sa)
{
    t_stack *first;
    t_stack *last;
    t_stack *before_last;

    if(!*sa || !(*sa) -> next)
        return ;
    first = *sa;

    last = *sa;
    while(last -> next != NULL)
    {

        before_last = last;
        last = last -> next;
    }

    before_last -> next = NULL;
    last -> next = first;
    *sa = last;
}

void rrb(t_stack **sb)
{
    t_stack *first;
    t_stack *last;
    t_stack *before_last;

    if(!*sb || !(*sb) -> next)
        return ;
    first = *sb;

    last = *sb;
    while(last -> next != NULL)
    {
        before_last = last;
        last  = last -> next;
    }
    before_last -> next = NULL;
    last -> next = first;
    *sb = last;
}

void rrr(t_stack **sa , t_stack **sb)
{
    rra(sa);
    rrb(sb);
}