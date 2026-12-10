/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:15:09 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/10 13:36:12 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_config(t_config *cfg)
{
	int	i;

	if (!cfg)
		return ;
	cfg->strategy = 0;
	cfg->bench = 0;
	cfg->disorder = 0.0f;
	cfg->total_ops = 0;
	cfg->chunk_size = 0;
	cfg->algo = 0;
	i = 0;
	while (i < 11)
		cfg->ops[i++] = 0;
}

static void	pick_algo(t_config *cfg)
{
	cfg->algo = cfg->strategy;
	if (cfg->algo != 0)
		return ;
	if (cfg->disorder < 0.2f)
		cfg->algo = 1;
	else if (cfg->disorder < 0.5f)
		cfg->algo = 2;
	else
		cfg->algo = 3;
}

static void	dispatch_sort(t_lst **a, t_lst **b, t_config *cfg)
{
	if (!a || !b || !cfg || *a == NULL || is_sorted(a))
		return ;
	if (stack_size(*a) <= 5)
		sort_small(a, b, cfg);
	else if (cfg->algo == 1)
		bubble_sort(a, b, cfg);
	else if (cfg->algo == 2)
		chunk_sort(a, b, cfg);
	else if (cfg->algo == 3)
		radix_sort(a, b, cfg);
}

int	main(int argc, char **argv)
{
	t_lst		*a;
	t_lst		*b;
	t_config	cfg;

	if (argc < 2)
		return (0);
	a = NULL;
	b = NULL;
	init_config(&cfg);
	if (parse_args(argc, argv, &a, &cfg) == 0)
	{
		write(2, "Error\n", 6);
		free_stack(&a);
		return (1);
	}
	cfg.disorder = compute_disorder(a);
	pick_algo(&cfg);
	dispatch_sort(&a, &b, &cfg);
	print_bench(&cfg);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
