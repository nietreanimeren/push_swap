/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mpankrat <mpankrat@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 23:20:20 by mpankrat          #+#    #+#             */
/*   Updated: 2026/11/26 20:00:47 by mpankrat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

typedef struct	ps_list
{
	int	data;
	struct ps_list *next;
}	ps_list;

ps_list	*push(ps_list *top, int value);
float	compute_disorder(ps_list *lst);
int		list_len(ps_list *lst);
void	push_back(ps_list **stack, ps_list *n);
int		is_empty(ps_list **stack);
int		stack_size(ps_list *stack);
void	pa(ps_list *a, ps_list *b);
int		pop(ps_list **stack);
