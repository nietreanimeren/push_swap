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
		stack = push(&stack, ft_atoi(argv[i]));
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
	//pop(&stack);
	ra(stack);
	printf("Post-ra op stack\n");
	ps_list *cur2 = stack;
	while (cur2)
	{
		printf("%d\n", cur2->data);
		cur2 = cur2->next;
	}
	// swap
	sa(stack);
	ps_list *cur3 = stack;
	printf("Post swap-a stack\n");
	while (cur3)
	{
		printf("%d\n", cur3->data);
		cur3 = cur3->next;
	}
	// rra
	/*
	rra(stack);
	ps_list *cur4 = stack;
	printf("post rra stack\n");
	while (cur4)
	{
		printf("%d\n", cur4->data);
		cur4 = cur4->next;
	}
	*/

	// bubble sort
	/*
	ps_list *bubble = stack;
	ps_list *b = NULL;
	printf("[ bubble sort ]\n");
	bubble_sort(&bubble, &b);
	printf("[post-bubble stack A]\n");
	while (bubble)
	{
		printf("%d\n", bubble->data);
		bubble = bubble->next;
	}
	printf("\n[post-bubble stack B]\n");
	while(b)
	{
		printf("%d\n", b->data);
		b = b->next;
	}
	*/
	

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
