#include "push_swap.h"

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

static void    rotate_stack(t_stack **s)
{
    t_stack *tmp;
    t_stack *last;

    if(!*s || !(*s) -> next)
        return ;
    
    tmp = *s;
    *s = (*s) -> next;

    last = *s;
    while(last -> next != NULL)
        last = last -> next;

    last -> next = tmp;
    tmp -> next = NULL;
}
void    ra(t_stack **sa)
{
    rotate_stack(sa);
}
void    rb(t_stack **sb)
{
    rotate_stack(sb);
}

void    rr(t_stack **sa, t_stack **sb)
{
    rotate_stack(sa);
    rotate_stack(sb);
}

static void    swap_stack(t_stack **s)
{
    t_stack *first;
    t_stack *second;

    if(!*s || !(*s) -> next)
        return ;

    first = *s;
    second = (*s) -> next;
    
    first -> next = second -> next;
    second -> next = first;
    *s = second;
}
void    sa(t_stack **sa)
{
    swap_stack(sa);
}

void    sb(t_stack **sb)
{
    swap_stack(sb);
}

void    ss(t_stack **sa, t_stack **sb)
{
    swap_stack(sa);
    swap_stack(sb);
}

static void reverse_rotate_stack(t_stack **s)
{
    t_stack *first;
    t_stack *last;
    t_stack *before_last;

    if(!*s || !(*s) -> next)
        return ;
    first = *s;

    last = *s;
    while(last -> next != NULL)
    {

        before_last = last;
        last = last -> next;
    }

    before_last -> next = NULL;
    last -> next = first;
    *s = last;
}
void rra(t_stack **sa)
{
    reverse_rotate_stack(sa);
}
void rrb(t_stack **sb)
{
    reverse_rotate_stack(sb);
}

void rrr(t_stack **sa , t_stack **sb)
{
    reverse_rotate_stack(sa);
    reverse_rotate_stack(sb);
}