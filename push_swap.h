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
void    sa(t_stack **sa);
void    sb(t_stack **sb);
void    ss(t_stack **sa, t_stack **sb);
void    rra(t_stack **sa);
void    rrb(t_stack **sb);
void    rrr(t_stack **sa , t_stack **sb);
t_stack	*initstack(int ac, char **av);
void	ft_lstclear(t_stack **lst);
int     validate_input(int ac, char **av);
int     is_sorted(t_stack *stack);
int     stack_size(t_stack *stack);
double  calculate_disorder(t_stack *stack);
void    simple_sort(t_stack **stack_a, t_stack **stack_b);
void    coord_cmp(t_stack *stack);
int     get_max_pos(t_stack *stack);
int     chunk_size(int size);
int     count_chunck(t_stack *stack , int min , int max);
void    chunk_sort(t_stack **sa, t_stack **sb);
int     is_space(char c);
size_t  ft_count_words(char const *s);
char	**ft_split(char const *s);
char    **parse_arguments(int ac, char **av);
void	ft_free_words(char **split, size_t count);
void	radix_sort(t_stack **stack_a, t_stack **stack_b);
char	*ft_strdup(const char *s);




#endif