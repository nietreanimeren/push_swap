/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:34:19 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:34:19 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t num)
{
	unsigned char	*s;
	size_t			i;

	s = (unsigned char *)str;
	i = 0;
	while (i < num)
	{
		s[i] = (unsigned char)c;
		i++;
	}
	return (str);
}
/*
#include <stdio.h>

int	main(void)
{
	char	dest[20];
	const char	*src = "Hello, World!";
	size_t	n = 5;

	ft_memcpy(dest, src, n);
	dest[n] = '\0'; // Null-terminate the destination string

	printf("Copied string: %s\n", dest);
	return (0);
}
*/
