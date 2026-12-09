/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-07 20:20:09 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-07 20:20:09 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*lista = ft_lstnew("B");
	t_list	*novo = ft_lstnew("A");

	ft_lstadd_front(&lista, novo);
	printf("1o: %s\n", (char *)lista->content);
	printf("2o: %s\n", (char *)lista->next->content);
	free(lista->next);
	free(lista);
	return (0);
}
*/
