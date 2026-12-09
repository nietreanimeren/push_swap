/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-07 22:16:59 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-07 22:16:59 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_lstsize(t_list *lst)
{
	unsigned int	l;

	l = 0;
	if (lst == NULL)
		return (l);
	while (lst != NULL)
	{
		l++;
		lst = lst->next;
	}
	return (l);
}

/*
#include <stdio.h>

int	main(void)
{
	t_list	*lst = ft_lstnew("oooo");

	printf("ft_lstsize: %u\n", ft_lstsize(lst));
	free(lst);
	return (0);
}
*/
