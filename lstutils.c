/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lstutils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:53:26 by mpankrat          #+#    #+#             */
/*   Updated: 2026/11/26 19:55:50 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

ps_list *push(ps_list *top, int value)
{
	ps_list	*n;
	n = (ps_list *)malloc(sizeof(ps_list));
	n->data = value;
	n->next = top;
	top = n;
	return (top);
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

void pa(ps_list *a, ps_list *b)
{
	int	b_top;

	b_top = 0;
	if (is_empty(&b))
		return ;
	while (b)
		b = b->next;
	b_top = b->data;
	pop(&a);
	push(b, b_top);
}

