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

void	assign_indices(ps_list **stack)
{
	int		index;
	ps_list	*curr;
	ps_list	*temp;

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

void	radix_sort(ps_list **a, ps_list **b, t_config *cfg)
{
	int	bit;
	int	max_bits;
	int	size;
	int	i;

	bit = 0;
	assign_indices(a);
	size = stack_size(*a);
	max_bits = get_max_bits(size);
	if (is_sorted(a))
		return ;
	while (bit < max_bits)
	{
		i = 0;
		while (i < size)
		{
			if ((((*a)->index >> bit) & 1) == 0)
				pb(a, b, cfg);
			else
				ra(a, cfg);
			i++;
		}
		while (*b)
			pa(a, b, cfg);
		bit++;
	}
}
