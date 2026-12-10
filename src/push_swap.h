#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>

typedef struct s_stack{
    int val;
    struct s_stack *next;
} t_stack;

void    pa(t_stack **sa, t_stack **sb);
void    pb(t_stack **sa, t_stack **sb);
void    ra(t_stack **sa);
void    rb(t_stack **sb);
void    rr(t_stack **sa, t_stack **sb);
void    swapa(t_stack **sa);
void    swapb(t_stack **sb);
void    ss(t_stack **sa, t_stack **sb);
void    rra(t_stack **sa);
void    rrb(t_stack **sb);
void    rrr(t_stack **sa , t_stack **sb);



#endif