/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-08 00:55:33 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-08 00:55:33 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*a = ft_lstnew(ft_strdup("ola"));

	printf("antes: %s\n", (char *)a->content);
	ft_lstdelone(a, free);
	return (0);
}
*/
