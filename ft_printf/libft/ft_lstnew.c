/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-07 20:11:44 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-07 20:11:44 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*lst;

	lst = malloc(sizeof(t_list));
	if (lst == NULL)
		return (NULL);
	lst->content = content;
	lst->next = NULL;
	return (lst);
}

// #include <stdio.h>

// int	main(void)
// {
// 	t_list	*a = ft_lstnew("ola");

// 	printf("content: %s\n", (char *)a->content);
// 	printf("next: %p\n", (void *)a->next);
// 	free(a);
// 	return (0);
// }
