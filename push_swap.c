/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:15:09 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/09 19:37:48 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_config(t_config *cfg)
{
	if (!cfg)
		return ;
	cfg->strategy = 0;
	cfg->bench = 0;
	cfg->disorder = 0.0f;
}

static void	dispatch_sort(ps_list **a, ps_list **b, t_config *cfg)
{
	if (!a || !b || !cfg || *a == NULL || is_sorted(a))
		return ;
	if (cfg->strategy == 1)
		bubble_sort(a, b, cfg);
	else if (cfg->strategy == 2)
		chunk_sort(a, b, cfg);
	else if (cfg->strategy == 3)
		radix_sort(a, b, cfg);
	else
	{
		if (cfg->disorder < 0.2f)
			bubble_sort(a, b, cfg);
		else if (cfg->disorder < 0.5f)
			chunk_sort(a, b, cfg);
		else
			radix_sort(a, b, cfg);
	}
}

int	main(int argc, char **argv)
{
	ps_list		*a;
	ps_list		*b;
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
	dispatch_sort(&a, &b, &cfg);
	print_bench(&cfg);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
