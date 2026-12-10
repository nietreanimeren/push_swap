/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 04:18:12 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/09 18:38:16 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_bits(int size)
{
	int	bits;

	bits = 0;
	while ((size - 1) >> bits)
		bits++;
	return (bits);
}

void	assign_indices(t_lst **stack)
{
	int		index;
	t_lst	*curr;
	t_lst	*temp;

	curr = *stack;
	while (curr)
	{
		index = 0;
		temp = *stack;
		while (temp)
		{
			if (temp->data < curr->data)
				index++;
			temp = temp->next;
		}
		curr->index = index;
		curr = curr->next;
	}
}

void	radix_sort(t_lst **a, t_lst **b, t_config *cfg)
{
	int	bit;
	int	size;
	int	i;

	bit = 0;
	assign_indices(a);
	size = stack_size(*a);
	if (is_sorted(a))
		return ;
	while (bit < get_max_bits(size))
	{
		i = 0;
		while (i < size)
		{
			if ((((*a)->index >> bit) & 1) == 0)
				pb(a, b, cfg);
			else
				ra(a, cfg, 0);
			i++;
		}
		while (*b)
			pa(a, b, cfg);
		bit++;
	}
}

void	sort_three(t_lst **a, t_config *cfg)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->data;
	second = (*a)->next->data;
	third = (*a)->next->next->data;
	if (first > second && first > third)
		ra(a, cfg, 0);
	else if (second > first && second > third)
		rra(a, cfg, 0);
	if ((*a)->data > (*a)->next->data)
		sa(a, cfg, 0);
}
