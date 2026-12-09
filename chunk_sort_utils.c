/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:22:42 by kagoncal          #+#    #+#             */
/*   Updated: 2026/12/09 18:46:10 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isqrt(int n)
{
	long	sqr;

	if (n <= 0)
		return (0);
	sqr = 1;
	while ((sqr + 1) * (sqr + 1) <= n)
		sqr++;
	return (sqr);
}

int	get_pos_max(ps_list *stack)
{
	int	max_idx;
	int	pos_max;
	int	pos;

	if (stack == NULL)
		return (0);
	max_idx = stack->index;
	pos_max = 0;
	pos = 0;
	while (stack != NULL)
	{
		if (stack->index > max_idx)
		{
			max_idx = stack->index;
			pos_max = pos;
		}
		stack = stack->next;
		pos = pos + 1;
	}
	return (pos_max);
}

int	has_in_range(ps_list *stack, int limit)
{
	while (stack != NULL)
	{
		if (stack->index <= limit)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	push_chunk(ps_list **a, ps_list **b, int limit, int chunk_size,
		t_config *cfg)
{
	while (has_in_range(*a, limit) == 1)
	{
		if ((*a)->index <= limit)
		{
			pb(a, b, cfg);
			if (*b != NULL && (*b)->index < limit - (chunk_size / 2))
				rb(b, cfg);
		}
		else
			ra(a, cfg);
	}
}
