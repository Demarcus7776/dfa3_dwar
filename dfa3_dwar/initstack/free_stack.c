#include "push_swap.h"

void	ft_lstclear(t_stack **lst)
{
	t_stack	*next;

	if (!lst || !*lst)
		return ;
	while (*lst)
	{
		next = (*lst)->next;
		free(*lst);
		*lst = next;
	}
}
