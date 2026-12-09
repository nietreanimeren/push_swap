/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:35:08 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:35:08 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*nxt;

	if (!lst || !del)
		return ;
	while (*lst)
	{
		nxt = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = nxt;
	}
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*a = ft_lstnew(ft_strdup("A"));

	ft_lstadd_back(&a, ft_lstnew(ft_strdup("B")));
	ft_lstclear(&a, free);
	printf("a: %p\n", (void *)a);
	return (0);
}
*/
