/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:15:09 by mpankrat          #+#    #+#             */
/*   Updated: 2026/11/26 20:01:43 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
	ps_list			*stack;
	int				i;
	float			disorder;

	i = argc - 1;
	disorder = 1.0;
	stack = NULL;
	while (i >= 1)
	{
		stack = push(stack, ft_atoi(argv[i]));
		i--;
	}
	// print stack
	i = 0;
	printf("Current stack: ");
	ps_list *cur = stack;
	while (cur)
	{
		printf("%d ", cur->data);
		cur = cur->next;
	}
	printf("\n");
	disorder = compute_disorder(stack);
	printf("Disorder: %f\n", disorder);
	pop(&stack);
	printf("Post-Pop stack: ");
	ps_list *cur2 = stack;
	while (cur2)
	{
		printf("%d ", cur2->data);
		cur2 = cur2->next;
	}

	return 0;
}
