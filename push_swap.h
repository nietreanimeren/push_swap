/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:20:20 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/01 04:44:33 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

typedef struct	ps_list
{
	int	data;
	struct ps_list *next;
	struct ps_list *prev;
	int	index;
}	ps_list;

ps_list *create_node(ps_list **top, int value);
void	*push(ps_list **src, ps_list **dest);
float	compute_disorder(ps_list *lst);
int		list_len(ps_list *lst);
void	push_back(ps_list **stack, ps_list *n);
int		is_empty(ps_list **stack);
int		stack_size(ps_list *stack);
int		pop(ps_list **stack);
int		is_sorted(ps_list **stack);

void	pa(ps_list **a, ps_list **b);
void	pb(ps_list **a, ps_list **b);

void	ra(ps_list **a);
void	rb(ps_list **b);
void	rr(ps_list **a, ps_list **b);
void	rra(ps_list **a);
void	rrb(ps_list **b);
void	rrr(ps_list **a, ps_list **b);

void	sa(ps_list **a);
void	sb(ps_list **b);
void	ss(ps_list **a, ps_list **b);

void	bubble_sort(ps_list **a, ps_list **b);

void	assign_indices(ps_list **stack);
void	radix_sort(ps_list **a, ps_list **b);
int		get_max_bits(int size);
