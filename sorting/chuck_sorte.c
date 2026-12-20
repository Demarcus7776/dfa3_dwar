#include "push_swap.h"

// this func count how many num belong to a specific chunk

void    push_chunk(t_stack **sa, t_stack **sb, int min, int max)
{
    int c;

       if (!sa || !sb || !*sa)
        return ;
    c = count_chunk(*sa, min, max);
    while (c > 0)
    {
        if ((*sa)->val >= min && (*sa)->val <= max)
        {
            pb(sa, sb);
            c--;
        }
        else
            ra(sa);
    }
}

void    chuck_ruck(t_stack **sa, t_stack **sb)
{
    int size;
    int chuck_size;
    int min;
    int max;

    size = stack_size(*sa);
    chuck_size = chunk_size(size);
    min = 0;
    max = chuck_size - 1;

    while(min < size)
    {
        push_chunk(sa,sb,min,max);

        min = max + 1;
        max = max + chuck_size;

        if(max >= min)
            max = size - 1;
    }
}

void    bring_max_to_top(t_stack **stack)
{
    int max_position;
    int size;
    int i;

    if (!stack || !*stack)
        return ;

    max_position = get_max_position(*stack);
    size = stack_size(*stack);

    if (max_position <= size / 2)
    {
        i = 0;
        while (i < max_position)
        {
            rb(stack);
            i++;
        }
    }
    else
    {
        i = 0;
        while (i < size - max_position)
        {
            rrb(stack);
            i++;
        }
    }
}

void    push_back(t_stack **sa, t_stack **sb)
{
    while (*sb)
    {
        bring_max_to_top(sb);
        pa(sa, sb);
    }
}

void    chunk_sort(t_stack **sa, t_stack **sb)
{
    int size;
    int c_size;
    int min;
    int max;

    size = stack_size(*sa);
    if (size < 2)
        return ;
    c_size = chunk_size(size);
    min = 0;
    max = c_size - 1;
    while (min < size)
    {
        push_chunk(sa, sb, min, max);
        min = max + 1;
        max = max + c_size;
        if (max >= size)
            max = size - 1;
    }
    push_back(sa, sb);
}
