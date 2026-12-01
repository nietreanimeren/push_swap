/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 04:18:12 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/01 04:45:50 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_indices(ps_list **stack)
{
	int		i;
	int		index;
	ps_list	*temp;
	
	i = 0;
	while (i < stack_size(*stack))
	{
		index = 0;
		temp = *stack;
		while (temp)
		{
			if (temp->data < (*stack)->data)
				index++;
			temp = temp->next;
		}
		(*stack)->index = index;
		(*stack) = (*stack)->next;
		i++;
	}
}

int	bit_zero(int index, int mask)
{
	return (!(index & mask));
}

void	radix_sort(ps_list **a, ps_list **b)
{
	int		mask;
	int		size;

	mask = 1;
	assign_indices(a);
	while (!is_sorted(a))
	{
		size = stack_size(*a);
		while (size > 0)
		{
			if (bit_zero((*a)->data, mask)) // 1
				pb(a, b);
			else
				ra(*a);
			size--;
		}
		while ((*b))
			pa(a, b);
		mask <<= 1;
	}
}
