/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:34:55 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:34:55 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*head;
	t_list	*newnode;
	void	*newcontent;

	head = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (lst)
	{
		newcontent = f(lst->content);
		newnode = ft_lstnew(newcontent);
		if (newnode == NULL)
		{
			del(newcontent);
			ft_lstclear(&head, del);
			return (NULL);
		}
		ft_lstadd_back(&head, newnode);
		lst = lst->next;
	}
	return (head);
}
/*
#include <stdio.h>

void	*f(void *c)
{
	return (ft_strdup((char *)c));
}

int	main(void)
{
	t_list	*a = ft_lstnew(ft_strdup("A"));
	t_list	*b;

	ft_lstadd_back(&a, ft_lstnew(ft_strdup("B")));
	b = ft_lstmap(a, f, free);
	printf("b: %s\n", (char *)b->content);
	printf("b: %s\n", (char *)b->next->content);
	ft_lstclear(&a, free);
	ft_lstclear(&b, free);
	return (0);
}
*/
