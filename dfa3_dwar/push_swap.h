/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zanakhli <zanakhli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 21:04:36 by zanakhli          #+#    #+#             */
/*   Updated: 2026/12/28 21:04:38 by zanakhli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_bench
{
	int	total;
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_bench;

typedef struct s_stack
{
	int				val;
	struct s_stack	*next;
}	t_stack;

# define BENCH_SA 0
# define BENCH_SB 1
# define BENCH_SS 2
# define BENCH_PA 3
# define BENCH_PB 4
# define BENCH_RA 5
# define BENCH_RB 6
# define BENCH_RR 7
# define BENCH_RRA 8
# define BENCH_RRB 9
# define BENCH_RRR 10

void	init_bench(void);
void	bench_count(int operation);
void	print_bench(double disorder, char *strategy, char *complexity);

/* Stack operations */
void	pa(t_stack **sa, t_stack **sb);
void	pb(t_stack **sa, t_stack **sb);
void	ra(t_stack **sa);
void	rb(t_stack **sb);
void	rr(t_stack **sa, t_stack **sb);
void	sa(t_stack **sa);
void	sb(t_stack **sb);
void	ss(t_stack **sa, t_stack **sb);
void	rra(t_stack **sa);
void	rrb(t_stack **sb);
void	rrr(t_stack **sa, t_stack **sb);

/* Parsing and validation */
int		is_space(char c);
size_t	ft_count_words(char const *s);
char	**ft_split(char const *s);
char	**parse_arguments(int ac, char **av);
char	*ft_strdup(const char *s);
void	ft_free_words(char **split, size_t count);
int		validate_input(int count, char **numbers);
int		check_digits(char *str, long long limit);
int		has_duplicate(int count, char **numbers);

/* Stack management */
t_stack	*initstack(int count, char **numbers);
void	ft_lstclear(t_stack **lst);
int		stack_size(t_stack *stack);
int		is_sorted(t_stack *stack);

/* Sorting helpers and strategies */
double	calculate_disorder(t_stack *stack);
int		coord_cmp(t_stack *stack);
int		chunk_size(int size);
int		count_chunk(t_stack *stack, int min, int max);
int		get_max_position(t_stack *stack);
int		get_min_position(t_stack *stack);
void	bring_min_to_top(t_stack **stack);
void	push_chunk(t_stack **sa, t_stack **sb, int min, int max);
void	bring_max_to_top(t_stack **stack);
void	push_back(t_stack **sa, t_stack **sb);
void	simple_sort(t_stack **sa, t_stack **sb);
void	chunk_sort(t_stack **sa, t_stack **sb);
void	radix_sort(t_stack **sa, t_stack **sb);
void	adaptive_sort(t_stack **sa, t_stack **sb);

#endif
