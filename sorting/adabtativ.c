#include "push_swap.h"

void    adaptive_sort(t_stack **sa, t_stack **sb)
{
    double  res;

    if(is_sorted(*sa))
        return ;

    res = calculate_disorder(*sa);
    if (res < 0.20)
        simple_sort(sa, sb);
    else if (res < 0.50)
        chunk_sort(sa, sb);
    else
        radix_sort(sa, sb);
}