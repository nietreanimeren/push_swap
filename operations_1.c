/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 20:23:28 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/09 18:41:29 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_lst **a, t_lst **b, t_config *cfg)
{
	if (is_empty(b))
		return ;
	push(b, a);
	count_op(cfg, OP_PA);
	ft_printf("pa\n");
}

void	pb(t_lst **a, t_lst **b, t_config *cfg)
{
	if (is_empty(a))
		return ;
	push(a, b);
	count_op(cfg, OP_PB);
	ft_printf("pb\n");
}

void	ra(t_lst **a, t_config *cfg, int is_rr)
{
	t_lst	*first;
	t_lst	*last;

	if (is_empty(a) || !(*a)->next)
		return ;
	first = *a;
	*a = first->next;
	last = *a;
	first->next = NULL;
	while (last->next)
		last = last->next;
	last->next = first;
	if (is_rr == 0)
	{
		count_op(cfg, OP_RA);
		ft_printf("ra\n");
	}
}

void	rb(t_lst **b, t_config *cfg, int is_rr)
{
	t_lst	*first;
	t_lst	*last;

	if (is_empty(b) || !(*b)->next)
		return ;
	first = *b;
	*b = first->next;
	last = *b;
	first->next = NULL;
	while (last->next)
		last = last->next;
	last->next = first;
	if (is_rr == 0)
	{
		count_op(cfg, OP_RB);
		ft_printf("rb\n");
	}
}

void	rr(t_lst **a, t_lst **b, t_config *cfg)
{
	ra(a, cfg, 1);
	rb(b, cfg, 1);
	count_op(cfg, OP_RR);
	ft_printf("rr\n");
}
