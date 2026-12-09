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

void	rra(ps_list **a, t_config *cfg)
{
	ps_list	*last;
	ps_list *prev_last;

	if(is_empty(a) || !(*a)->next)
		return ;
	prev_last = *a;
	while (prev_last->next->next)
		prev_last = prev_last->next;
	last = prev_last->next;
	prev_last->next = NULL;
	last->next = *a;
	*a = last;
	if (cfg)
		cfg->total_ops++;
	ft_printf("rra\n");
}

void	rrb(ps_list **b, t_config *cfg)
{
	ps_list *last;
	ps_list *prev_last;

	if (is_empty(b) || !(*b)->next)
		return ;
	prev_last = *b;
	while(prev_last->next->next)
		prev_last = prev_last->next;
	last = prev_last->next;
	prev_last->next = NULL;
	last->next = *b;
	*b = last;
	if (cfg)
		cfg->total_ops++;
	ft_printf("rrb\n");
}

void	rrr(ps_list **a, ps_list **b, t_config *cfg)
{
	rra(a, cfg);
	rrb(b, cfg);
}
