/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:15:09 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/01 04:45:49 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h> // these will be replaced with ft_printf and ft_atoi
#include <string.h>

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
		stack = create_node(&stack, atoi(argv[i]));
		i--;
	}
	// print stack
	i = 0;
	printf("Current stack\n");
	ps_list *cur = stack;
	while (cur)
	{
		printf("%d\n", cur->data);
		cur = cur->next;
	}
	printf("\n");
	disorder = compute_disorder(stack);
	printf("Disorder: %f\n", disorder);

	//radix sort
	ps_list *bubble = stack;
	ps_list *b = NULL;
	printf("[ radix sort ]\n");
	radix_sort(&bubble, &b);
	printf("[post-radix stack A]\n");
	while (bubble)
	{
		printf("%d\n", bubble->data);
		bubble = bubble->next;
	}
	printf("\n[post-radix stack B]\n");
	while(b)
	{
		printf("%d\n", b->data);
		b = b->next;
	}
	return 0;
}
