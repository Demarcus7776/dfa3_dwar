#include "push_swap.h"

static int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	result;

	i = 0;
	result = 0;
	sign = 1;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result * sign);
}
static t_stack	*ft_lstnew(int val)
{
	t_stack	*new_node;

	new_node = malloc(sizeof(t_stack));
	if (!new_node)
		return (NULL);
	new_node->val = val;
	new_node->next = NULL;
	return (new_node);
}
static void	ft_lstadd_back(t_stack **lst, t_stack *new)
{
	t_stack	*last;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	last = *lst;
	while (last->next)
		last = last->next;
	last->next = new;
}
void	ft_lstclear(t_stack **lst)
{
	t_stack	*new;

	if (!lst || !*lst)
		return ;
	while (*lst)
	{
		new = (*lst)->next;
        free(*lst);
		*lst = new;
	}
}
t_stack	*initstack(int ac, char **av)
{
	int		j;
	int		result;
	t_stack	*head;
	t_stack	*new;

	head = NULL;
	j = 1;
	while (j < ac)
	{
		result = ft_atoi(av[j]);
		new = ft_lstnew(result);
		if (!new)
		{
			ft_lstclear(&head);
			return (NULL);
		}
		ft_lstadd_back(&head, new);
		j++;
	}
	return (head);
}
/*
#include <stdio.h>
int main(int ac, char **av)
{
    t_stack *stack_a = initstack(ac,av);
	t_stack *habob;
	habob = stack_a;
	while(habob)
	{
		printf("%d\n", habob->val);
        habob = habob->next;
	}
	ft_lstclear(&stack_a);
}
*/