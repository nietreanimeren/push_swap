/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 21:41:09 by kagoncal          #+#    #+#             */
/*   Updated: 2026/12/09 18:45:31 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_chunks_to_b(t_lst **a, t_lst **b, int chunk_size,
		t_config *cfg)
{
	int	limit;
	int	last_chunk;
	int	total;

	total = stack_size(*a);
	if (*a == NULL || total <= 0)
		return ;
	limit = chunk_size - 1;
	last_chunk = 0;
	while (*a != NULL && last_chunk == 0)
	{
		if (limit >= total - 1)
		{
			limit = total - 1;
			last_chunk = 1;
		}
		push_chunk(a, b, limit, cfg);
		limit = limit + chunk_size;
	}
}

void	rotate_max_to_top(t_lst **b, int pos, int size, t_config *cfg)
{
	int	rot;

	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rb(b, cfg, 0);
			pos = pos - 1;
		}
	}
	else
	{
		rot = size - pos;
		while (rot > 0)
		{
			rrb(b, cfg, 0);
			rot = rot - 1;
		}
	}
}

void	pull_sorted_to_a(t_lst **a, t_lst **b, t_config *cfg)
{
	int	size;
	int	pos;

	while (*b != NULL)
	{
		size = stack_size(*b);
		pos = get_pos_max(*b);
		rotate_max_to_top(b, pos, size, cfg);
		pa(a, b, cfg);
	}
}

void	chunk_sort(t_lst **a, t_lst **b, t_config *cfg)
{
	int	size;
	int	chunk_size;

	if (*a == NULL || is_sorted(a))
		return ;
	assign_indices(a);
	size = stack_size(*a);
	chunk_size = ft_isqrt(size);
	if (chunk_size <= 0)
		chunk_size = 1;
	cfg->chunk_size = chunk_size;
	push_chunks_to_b(a, b, chunk_size, cfg);
	pull_sorted_to_a(a, b, cfg);
}

// #include <stdio.h>
// #include <stdlib.h>

// int	main(void)
// {
// 	t_lst	*a;
// 	t_lst	*b;
// 	t_lst	*tmp;
// 	int		values[4] = {3, 10, 2, 1};
// 	int		i;

// 	a = NULL;
// 	b = NULL;
// 	i = 3;
// 	while (i >= 0)
// 	{
// 		tmp = calloc(1, sizeof(t_lst));
// 		tmp->data = values[i];
// 		tmp->next = a;
// 		a = tmp;
// 		i--;
// 	}
// 	chunk_sort(&a, &b);
// 	printf("b vazio? %s\n", b == NULL ? "sim" : "nao");
// 	tmp = a;
// 	while (tmp != NULL)
// 	{
// 		printf("a: %d\n", tmp->data);
// 		tmp = tmp->next;
// 	}
// 	return (0);
// }
