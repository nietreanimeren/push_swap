/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 21:56:45 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/09 18:41:17 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_lst **a, t_config *cfg, int is_rrr)
{
	t_lst	*last;
	t_lst	*prev_last;

	if (is_empty(a) || !(*a)->next)
		return ;
	prev_last = *a;
	while (prev_last->next->next)
		prev_last = prev_last->next;
	last = prev_last->next;
	prev_last->next = NULL;
	last->next = *a;
	*a = last;
	if (is_rrr == 0)
	{
		count_op(cfg, OP_RRA);
		ft_printf("rra\n");
	}
}

void	rrb(t_lst **b, t_config *cfg, int is_rrr)
{
	t_lst	*last;
	t_lst	*prev_last;

	if (is_empty(b) || !(*b)->next)
		return ;
	prev_last = *b;
	while (prev_last->next->next)
		prev_last = prev_last->next;
	last = prev_last->next;
	prev_last->next = NULL;
	last->next = *b;
	*b = last;
	if (is_rrr == 0)
	{
		count_op(cfg, OP_RRB);
		ft_printf("rrb\n");
	}
}

void	rrr(t_lst **a, t_lst **b, t_config *cfg)
{
	rra(a, cfg, 1);
	rrb(b, cfg, 1);
	count_op(cfg, OP_RRR);
	ft_printf("rrr\n");
}
