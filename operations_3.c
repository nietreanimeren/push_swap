/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 22:21:54 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/10 13:41:48 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_lst **a, t_config *cfg, int is_ss)
{
	t_lst	*first;
	t_lst	*second;

	if (is_empty(a) || !(*a)->next)
		return ;
	first = *a;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*a = second;
	if (is_ss == 0)
	{
		count_op(cfg, OP_SA);
		ft_printf("sa\n");
	}
}

void	sb(t_lst **b, t_config *cfg, int is_ss)
{
	t_lst	*first;
	t_lst	*second;

	if (is_empty(b) || !(*b)->next)
		return ;
	first = *b;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*b = second;
	if (is_ss == 0)
	{
		count_op(cfg, OP_SB);
		ft_printf("sb\n");
	}
}

void	ss(t_lst **a, t_lst **b, t_config *cfg)
{
	sa(a, cfg, 1);
	sb(b, cfg, 1);
	count_op(cfg, OP_SS);
	ft_printf("ss\n");
}
