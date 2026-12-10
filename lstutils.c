/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lstutils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:53:26 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/10 14:27:11 by kagoncal         ###   ########.fr       */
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
	t_lst	*node;

	node = *stack;
	while (node != NULL && node->next != NULL)
	{
		if (node->data > node->next->data)
			return (0);
		node = node->next;
	}
	return (1);
}
