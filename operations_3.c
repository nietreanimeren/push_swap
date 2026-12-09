/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 22:21:54 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/09 18:42:16 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(ps_list **a, t_config *cfg)
{
	ps_list	*first;
	ps_list *second;

	if (is_empty(a) || !(*a)->next)
		return ;
	first = *a;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*a = second;
	if (cfg)
		cfg->total_ops++;
	ft_printf("sa\n");
}

void	sb(ps_list **b, t_config *cfg)
{
	ps_list	*first;
	ps_list	*second;

	if (is_empty(b) || !(*b)->next)
		return ;
	first = *b;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*b = second;
	if (cfg)
		cfg->total_ops++;
	ft_printf("sb\n");
}

void	ss(ps_list **a, ps_list **b, t_config *cfg)
{
	sa(a, cfg);
	sb(b, cfg);
}
