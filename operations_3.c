/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_3.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 22:21:54 by mpankrat          #+#    #+#             */
/*   Updated: 2026/11/27 22:28:53 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	sa(ps_list *a)
{
	int		temp_data;
	ps_list	*temp_list;

	if (is_empty(&a) || !a->next)
		return ;
	temp_data = a->data;
	temp_list = a;
	a = a->next;
	a->prev = temp_list;
	a->prev->data = a->data;
	a->data = temp_data;
	printf("sa\n");
}

void	sb(ps_list *b)
{
	int		temp_data;
	ps_list	*temp_list;

	if (is_empty(&b) || !b->next)
		return ;
	temp_data = b->data;
	temp_list = b;
	b = b->next;
	b-> prev = temp_list;
	b->prev->data = b->data;
	b->data = temp_data;
}

void	ss(ps_list *a, ps_list *b)
{
	sa(a);
	sa(b);
}
