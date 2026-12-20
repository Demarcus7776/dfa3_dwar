#include "push_swap.h"

void    coord_cmp(t_stack *stack)
{
    t_stack *tmp;
    t_stack *cur;
    int     *ranks;
    int     rank;
    int     size;
    int     i;

    size = 0;
    tmp = stack;
    while (tmp)
    {
        size++;
        tmp = tmp->next;
    }
    ranks = malloc(sizeof(int) * size);
    if (!ranks)
        return ;
    tmp = stack;
    i = 0;
    while (tmp)
    {
        rank = 0;
        cur = stack;
        while (cur)
        {
            if (cur->val < tmp->val)
                rank++;
            cur = cur->next;
        }
        ranks[i] = rank;
        i++;
        tmp = tmp->next;
    }
    tmp = stack;
    i = 0;
    while (tmp)
    {
        tmp->val = ranks[i];
        i++;
        tmp = tmp->next;
    }
    free(ranks);
}
