/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:47:58 by kagoncal          #+#    #+#             */
/*   Updated: 2026/12/10 13:42:11 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_op(char *name, int count)
{
	put_str_fd(2, " ");
	put_str_fd(2, name);
	put_str_fd(2, ":  ");
	put_nbr_fd(2, count);
}

static void	print_ops(const t_config *cfg)
{
	put_str_fd(2, "[bench]");
	print_op("sa", cfg->ops[OP_SA]);
	print_op("sb", cfg->ops[OP_SB]);
	print_op("ss", cfg->ops[OP_SS]);
	print_op("pa", cfg->ops[OP_PA]);
	print_op("pb", cfg->ops[OP_PB]);
	put_str_fd(2, "\n[bench]");
	print_op("ra", cfg->ops[OP_RA]);
	print_op("rb", cfg->ops[OP_RB]);
	print_op("rr", cfg->ops[OP_RR]);
	print_op("rra", cfg->ops[OP_RRA]);
	print_op("rrb", cfg->ops[OP_RRB]);
	print_op("rrr", cfg->ops[OP_RRR]);
	put_str_fd(2, "\n");
}

void	print_strategy(const t_config *cfg)
{
	put_str_fd(2, "[bench] strategy:  ");
	if (cfg->strategy == 0)
		put_str_fd(2, "Adaptive");
	else if (cfg->strategy == 1)
		put_str_fd(2, "Simple");
	else if (cfg->strategy == 2)
		put_str_fd(2, "Medium");
	else
		put_str_fd(2, "Complex");
	if (cfg->algo == 1)
		put_str_fd(2, " / O(n^2)\n");
	else if (cfg->algo == 2)
		put_str_fd(2, " / O(n√n)\n");
	else
		put_str_fd(2, " / O(n log n)\n");
}

void	print_bench(const t_config *cfg)
{
	int	pct;

	if (cfg == NULL || cfg->bench == 0)
		return ;
	pct = (int)(cfg->disorder * 10000.0f + 0.5f);
	put_str_fd(2, "\n[bench] disorder:  ");
	put_nbr_fd(2, pct / 100);
	put_str_fd(2, ".");
	if (pct % 100 < 10)
		put_str_fd(2, "0");
	put_nbr_fd(2, pct % 100);
	put_str_fd(2, "%\n");
	print_strategy(cfg);
	put_str_fd(2, "[bench] total_ops:  ");
	put_nbr_fd(2, cfg->total_ops);
	put_str_fd(2, "\n");
	print_ops(cfg);
}
