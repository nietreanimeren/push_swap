/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stackutils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 23:13:27 by mpankrat          #+#    #+#             */
/*   Updated: 2026/12/09 23:13:35 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack(t_lst **stack)
{
	t_lst	*tmp;

	if (!stack)
		return ;
	while (*stack != NULL)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
}

int	is_empty(t_lst **stack)
{
	return (*stack == NULL);
}

void	count_op(t_config *cfg, int op)
{
	if (!cfg)
		return ;
	cfg->ops[op]++;
	cfg->total_ops++;
}
