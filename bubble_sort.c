/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bubble_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 22:50:25 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/09 18:37:04 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void	bubble_sort(ps_list **a, ps_list **b, t_config *cfg)
{
	while (!is_sorted(a))
	{
		if ((*a)->next && (*a)->data > (*a)->next->data)
			sa(a, cfg);
		pb(a, b, cfg);
		if (is_sorted(a) && stack_size(*a) > 0)
		{
			while (stack_size(*b) > 0)
				pa(a, b, cfg);
		}
	}
}
