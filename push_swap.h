/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:20:20 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/10 13:37:19 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <unistd.h>
# include "ft_printf/ft_printf.h"

typedef struct ps_list
{
	int				data;
	struct ps_list	*next;
	struct ps_list	*prev;
	int				index;
}	t_lst;

typedef struct s_config
{
	int		strategy;
	int		bench;
	double	disorder;
	int		ops[11];
	int		total_ops;
	int		chunk_size;
	int		algo;
}	t_config;

enum e_ops
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR
};

t_lst	*create_node(t_lst **top, int value);
void	*push(t_lst **src, t_lst **dest);
float	compute_disorder(t_lst *lst);
int		list_len(t_lst *lst);
void	push_back(t_lst **stack, t_lst *n);
int		is_empty(t_lst **stack);
int		stack_size(t_lst *stack);
int		pop(t_lst **stack);
int		is_sorted(t_lst **stack);

void	pa(t_lst **a, t_lst **b, t_config *cfg);
void	pb(t_lst **a, t_lst **b, t_config *cfg);

void	ra(t_lst **a, t_config *cfg, int is_rr);
void	rb(t_lst **b, t_config *cfg, int is_rr);
void	rr(t_lst **a, t_lst **b, t_config *cfg);
void	rra(t_lst **a, t_config *cfg, int is_rrr);
void	rrb(t_lst **b, t_config *cfg, int is_rrr);
void	rrr(t_lst **a, t_lst **b, t_config *cfg);

void	sa(t_lst **a, t_config *cfg, int is_ss);
void	sb(t_lst **b, t_config *cfg, int is_ss);
void	ss(t_lst **a, t_lst **b, t_config *cfg);

void	bubble_sort(t_lst **a, t_lst **b, t_config *cfg);

int		ft_isqrt(int n);
int		get_pos_max(t_lst *stack);
int		has_in_range(t_lst *stack, int limit);
void	push_chunk(t_lst **a, t_lst **b, int limit, t_config *cfg);
void	push_chunks_to_b(t_lst **a, t_lst **b, int chunk_size,
			t_config *cfg);
void	rotate_max_to_top(t_lst **b, int pos, int size, t_config *cfg);
void	pull_sorted_to_a(t_lst **a, t_lst **b, t_config *cfg);
void	chunk_sort(t_lst **a, t_lst **b, t_config *cfg);

void	assign_indices(t_lst **stack);
int		get_max_bits(int size);
void	radix_sort(t_lst **a, t_lst **b, t_config *cfg);

void	sort_three(t_lst **a, t_config *cfg);
int		get_pos_min(t_lst *stack);
void	move_min_to_top(t_lst **a, t_config *cfg);
void	sort_small(t_lst **a, t_lst **b, t_config *cfg);

int		parse_int(const char *str, int *out);
int		parse_flag(const char *arg, int *strategy, int *bench);
int		has_duplicate(t_lst *stack, int value);
int		add_number_to_stack(t_lst **a, const char *str);
void	free_stack(t_lst **stack);
int		parse_args(int argc, char **argv, t_lst **a, t_config *cfg);
void	count_op(t_config *cfg, int op);

int		ft_strcmp(const char *s1, const char *s2);
void	put_nbr_fd(int fd, int n);
void	put_str_fd(int fd, char *s);

void	print_strategy(const t_config *cfg);
void	print_bench(const t_config *cfg);

#endif
