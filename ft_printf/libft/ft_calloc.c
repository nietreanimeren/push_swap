/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:35:54 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:35:54 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;

	if (size != 0 && nmemb > SIZE_MAX / size)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, (nmemb * size));
	return (ptr);
}

/*
#include <stdio.h>
#include <stdlib.h>

int	main(void)
{
	int	*a = ft_calloc(3, sizeof(int));
	int	*b = calloc(3, sizeof(int));

	printf("ft_calloc: %d\n", a[2]);
	printf("calloc:    %d\n", b[2]);
	return (0);
}
*/
