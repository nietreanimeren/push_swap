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
	int		i;
	int		size;

	i = 0;
	size = stack_size(*a);
	while (i < size)
	{
		if ((*b)->data < (*a)->data)
			pb(a, b);
		if ((*a)->data < (*b)->data)
		{
			pb(a, b);
			sb(*b);
			pa(a, b);
		}
		i++;
	}
}
