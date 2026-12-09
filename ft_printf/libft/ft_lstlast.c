/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-07 23:43:59 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-07 23:43:59 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (NULL);
	while (lst->next != NULL)
		lst = lst->next;
	return (lst);
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*lista = ft_lstnew("C");

	ft_lstadd_front(&lista, ft_lstnew("B"));
	ft_lstadd_front(&lista, ft_lstnew("A"));
	printf("ft_lstlast: %s\n", (char *)ft_lstlast(lista)->content);
	free(lista->next->next);
	free(lista->next);
	free(lista);
	return (0);
}
*/
