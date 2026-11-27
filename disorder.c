/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:34:26 by mpankrat          #+#    #+#             */
/*   Updated: 2026/11/26 19:56:10 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(ps_list *lst)
{
	int					mistakes;
	int					total_pairs;
	ps_list	*a;
	ps_list	*b;

	mistakes = 0;
	total_pairs = 0;
	a = lst;
	b = NULL;
	while (a)
	{
		b = a->next;
		while (b)
		{
			total_pairs++;
			if (a->data > b->data)
				mistakes++;
			b = b->next;
		}
		a = a->next;
	}
	if (total_pairs == 0)
		return (0.0f);
	return ((float)mistakes / total_pairs);
}
