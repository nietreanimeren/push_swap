/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 22:50:25 by mpankrat          #+#    #+#             */
/*   Updated: 2026/11/27 23:16:03 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bubble_sort(ps_list **a, ps_list **b)
{
	while (!is_sorted(a))
	{
		if ((*a)->data > (*a)->next->data)
			sa(*a);
		pb(a, b);
		if (is_sorted(a) && stack_size(*a) > 0)
		{
			while (stack_size(*b) > 0)
				pa(a, b);
		}
	}
}
