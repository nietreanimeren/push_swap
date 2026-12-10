/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 13:33:12 by kagoncal          #+#    #+#             */
/*   Updated: 2026/12/10 13:38:01 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_pos_min(t_lst *stack)
{
	int	min;
	int	pos_min;
	int	pos;

	min = stack->data;
	pos_min = 0;
	pos = 0;
	while (stack != NULL)
	{
		if (stack->data < min)
		{
			min = stack->data;
			pos_min = pos;
		}
		stack = stack->next;
		pos++;
	}
	return (pos_min);
}

void	move_min_to_top(t_lst **a, t_config *cfg)
{
	int	pos;
	int	size;

	pos = get_pos_min(*a);
	size = stack_size(*a);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			ra(a, cfg, 0);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rra(a, cfg, 0);
			pos++;
		}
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

void	sort_small(t_lst **a, t_lst **b, t_config *cfg)
{
	while (stack_size(*a) > 3)
	{
		move_min_to_top(a, cfg);
		pb(a, b, cfg);
	}
	if (stack_size(*a) == 3)
		sort_three(a, cfg);
	else if (!is_sorted(a))
		sa(a, cfg, 0);
	while (*b != NULL)
		pa(a, b, cfg);
}

/*
#include <stdio.h>

int	main(void)
{
	t_lst	*a;
	t_lst	*b;

	a = NULL;
	b = NULL;
	create_node(&a, 2);
	create_node(&a, 3);
	create_node(&a, 5);
	create_node(&a, 4);
	create_node(&a, 1);
	sort_small(&a, &b, NULL);
	while (a)
	{
		printf("%d\n", a->data);
		a = a->next;
	}
	return (0);
}
*/
