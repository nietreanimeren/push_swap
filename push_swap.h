/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:20:20 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/09 19:32:51 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <limits.h>
#include <unistd.h>
#include "ft_printf/ft_printf.h"

typedef struct	ps_list
{
	int	data;
	struct ps_list *next;
	struct ps_list *prev;
	int	index;
}	ps_list;

typedef struct s_config
{
	int		strategy;
	int		bench;
	double	disorder;
	int		ops[11];
	int		total_ops;
}	t_config;

ps_list *create_node(ps_list **top, int value);
void	*push(ps_list **src, ps_list **dest);
float	compute_disorder(ps_list *lst);
int		list_len(ps_list *lst);
void	push_back(ps_list **stack, ps_list *n);
int		is_empty(ps_list **stack);
int		stack_size(ps_list *stack);
int		pop(ps_list **stack);
int		is_sorted(ps_list **stack);

void	pa(ps_list **a, ps_list **b, t_config *cfg);
void	pb(ps_list **a, ps_list **b, t_config *cfg);

void	ra(ps_list **a, t_config *cfg);
void	rb(ps_list **b, t_config *cfg);
void	rr(ps_list **a, ps_list **b, t_config *cfg);
void	rra(ps_list **a, t_config *cfg);
void	rrb(ps_list **b, t_config *cfg);
void	rrr(ps_list **a, ps_list **b, t_config *cfg);

void	sa(ps_list **a, t_config *cfg);
void	sb(ps_list **b, t_config *cfg);
void	ss(ps_list **a, ps_list **b, t_config *cfg);

void	bubble_sort(ps_list **a, ps_list **b, t_config *cfg);

int		ft_isqrt(int n);
int		get_pos_max(ps_list *stack);
int		has_in_range(ps_list *stack, int limit);
void	push_chunk(ps_list **a, ps_list **b, int limit, int chunk_size,
			t_config *cfg);
void	push_chunks_to_b(ps_list **a, ps_list **b, int chunk_size, int total,
			t_config *cfg);
void	rotate_max_to_top(ps_list **b, int pos, int size, t_config *cfg);
void	pull_sorted_to_a(ps_list **a, ps_list **b, t_config *cfg);
void	chunk_sort(ps_list **a, ps_list **b, t_config *cfg);

void	assign_indices(ps_list **stack);
int		get_max_bits(int size);
void	radix_sort(ps_list **a, ps_list **b, t_config *cfg);

int		parse_int(const char *str, int *out);
int		parse_flag(const char *arg, int *strategy, int *bench);
int		has_duplicate(ps_list *stack, int value);
int		add_number_to_stack(ps_list **a, const char *str);
void	free_stack(ps_list **stack);
int		parse_args(int argc, char **argv, ps_list **a, t_config *cfg);

int		ft_strcmp(const char *s1, const char *s2);

void	print_bench(const t_config *cfg);
