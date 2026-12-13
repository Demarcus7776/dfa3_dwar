#include "push_swap.h"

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