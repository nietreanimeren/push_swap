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

void	pa(ps_list **a, ps_list **b, t_config *cfg)
{
	if (is_empty(b))
		return ;
	push(b, a);
	if (cfg)
		cfg->total_ops++;
	ft_printf("pa\n");
}

void	pb(ps_list **a, ps_list **b, t_config *cfg)
{
	if (is_empty(a))
		return ;
	push(a, b);
	if (cfg)
		cfg->total_ops++;
	ft_printf("pb\n");
}

void	ra(ps_list **a, t_config *cfg)
{
	ps_list	*first;
	ps_list	*last;

	if (is_empty(a) || !(*a)->next)
		return ;
	first = *a;
	*a = first->next;
	last = *a;
	first->next = NULL;
	while (last->next)
		last = last->next;
	last->next = first;
	if (cfg)
		cfg->total_ops++;
	ft_printf("ra\n");
}

void	rb(ps_list **b, t_config *cfg)
{
	ps_list *first;
	ps_list	*last;

	if (is_empty(b) || !(*b)->next)
		return ;
	first = *b;
	*b = first->next;
	last = *b;
	first->next = NULL;
	while (last->next)
		last = last->next;
	last->next = first;
	if (cfg)
		cfg->total_ops++;
	ft_printf("rb\n");
}

void	rr(ps_list **a, ps_list **b, t_config *cfg)
{
	ra(a, cfg);
	rb(b, cfg);
}
