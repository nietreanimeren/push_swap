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

ps_list *create_node(ps_list **top, int value)
{
	ps_list	*n;
	n = (ps_list *)malloc(sizeof(ps_list));
	if (n == NULL)
		return (NULL);
	n->data = value;
	n->next = *top;
	*top = n;
	return (*top);
}

void	*push(ps_list **src, ps_list **dest)
{
	ps_list	*temp_node;

	temp_node = *src;
	if (is_empty(src))
		return NULL;
	*src = temp_node->next;
	temp_node->next = *dest;
	*dest = temp_node;
	return NULL;
}

int pop(ps_list **stack)
{
	ps_list *temp;

	if (is_empty(stack))
		return (-1);

	temp = *stack;
	*stack = (*stack)->next;
	free(temp);
	return (0);
}

int is_empty(ps_list **stack)
{
	return *stack == NULL;
}

int stack_size(ps_list *stack)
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

int	is_sorted(ps_list **stack)
{
	float	disorder;

	disorder = compute_disorder(*stack);
	return disorder == 0.0;
}
