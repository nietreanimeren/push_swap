/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lstutils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:53:26 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/09 19:19:06 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_lst	*create_node(t_lst **top, int value)
{
	t_lst	*n;

	n = (t_lst *)malloc(sizeof(t_lst));
	if (n == NULL)
		return (NULL);
	n->data = value;
	n->next = *top;
	*top = n;
	return (*top);
}

void	*push(t_lst **src, t_lst **dest)
{
	t_lst	*temp_node;

	temp_node = *src;
	if (is_empty(src))
		return (NULL);
	*src = temp_node->next;
	temp_node->next = *dest;
	*dest = temp_node;
	return (NULL);
}

int	pop(t_lst **stack)
{
	t_lst	*temp;

	if (is_empty(stack))
		return (-1);
	temp = *stack;
	*stack = (*stack)->next;
	free(temp);
	return (0);
}

int	stack_size(t_lst *stack)
{
	int		i;

	i = 0;
	if (is_empty(&stack))
		return (0);
	while (stack)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

int	is_sorted(t_lst **stack)
{
	float	disorder;

	disorder = compute_disorder(*stack);
	return (disorder == 0.0);
}
