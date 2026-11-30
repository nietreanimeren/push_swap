/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 21:56:45 by mpankrat          #+#    #+#             */
/*   Updated: 2026/11/27 22:21:36 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(ps_list *a)
{
	int			temp_end;
	ps_list		*temp_node;

	if (is_empty(&a))
		return ;
	while (a->next)
	{
		temp_node = a;
		a = a->next;
		a->prev = temp_node;
	}
	temp_end = a->data; // this now holds the end
	while (a->prev) // loop backwards 
	{
		a->data = a->prev->data;
		a = a->prev;
	}
	a->data = temp_end;
}

void	rrb(ps_list *b)
{
	int			temp_end;
	ps_list		*temp_node;

	if (is_empty(&b))
		return ;
	while (b->next)
	{
		temp_node = b;
		b = b->next;
		b->prev = temp_node;
	}
	temp_end = b->data;
	while(b->prev)
	{
		b->data = b->prev->data;
		b = b->prev;
	}
	b->data = temp_end;
}

void	rrr(ps_list *a, ps_list *b)
{
	rra(a);
	rra(b);
}
