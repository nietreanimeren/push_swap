/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 20:23:28 by mpankrat          #+#    #+#             */
/*   Updated: 2026/11/27 22:30:20 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void pa(ps_list **a, ps_list **b)
{
	if (is_empty(b))
		return ;
	push(b, a);
	printf("pa\n");
}

void pb(ps_list **a, ps_list **b)
{
	if (is_empty(a))
		return ;
	push(a, b);
	printf("pb\n");
}

void ra(ps_list **a)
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
	printf("ra\n");
}

void rb(ps_list **b)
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
	printf("rb\n");
}

void rr(ps_list **a, ps_list **b)
{
	ra(a);
	rb(b);
}
