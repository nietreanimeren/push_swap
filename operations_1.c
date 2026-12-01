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
	int		b_top;

	b_top = 0;
	if (is_empty(b))
		return ;
	b_top = (*b)->data;
	pop(b);
	*a = push(a, b_top);
	printf("pa\n");
}

void pb(ps_list **a, ps_list **b)
{
	int	a_top;

	a_top = 0;
	if (is_empty(a))
		return ;
	a_top = (*a)->data;
	pop(a);
	push(b, a_top);
	printf("pb\n");
}

void ra(ps_list *a)
{
	int		temp_start;
	
	if (is_empty(&a))
		return ;
	temp_start = a->data; // store top value pre-change
	while (a->next)
	{
		a->data = a->next->data;
		a = a->next;
	}	// temp is going to store the last value after this loop ends.
	a->data = temp_start; // end becomes start
}

void rb(ps_list *b)
{
	int		temp_start;
	if (is_empty(&b))
		return ;
	temp_start = b->data;
	while (b->next)
	{
		b->data = b->next->data;
		b = b->next;
	}
	b->data = temp_start;
}

void rr(ps_list *a, ps_list *b)
{
	ra(a);
	rb(b);
}
