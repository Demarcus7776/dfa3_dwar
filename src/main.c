#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>

void    print_stack(t_stack *sa)
{
    t_stack *s;

    s = sa;
    while(s != NULL)
    {
        printf("%d\n", s -> val);
        s = s -> next;
    }
}

int main(void)
{
    t_stack *stack_a;
    t_stack *stack_b;

    stack_a = malloc(sizeof(t_stack));
    stack_a->val = 10;
    stack_a->next = malloc(sizeof(t_stack));

    stack_a->next->val = 20;
    stack_a->next->next = malloc(sizeof(t_stack));

    stack_a->next->next->val = 30;
    stack_a->next->next->next = NULL;


     stack_b = malloc(sizeof(t_stack));
    stack_b->val = 40;
    stack_b->next = malloc(sizeof(t_stack));

    stack_b->next->val = 50;
    stack_b->next->next = malloc(sizeof(t_stack));

    stack_b->next->next->val = 60;
    stack_b->next->next->next = NULL;

    printf("stack_a\n");
    print_stack(stack_a);
    printf("stack_b\n");
    print_stack(stack_b);

    rrr(&stack_a, &stack_b);

     printf("stack_a\n");
    print_stack(stack_a);
    printf("Stack B:\n");
    print_stack(stack_b);

    return (0);
}