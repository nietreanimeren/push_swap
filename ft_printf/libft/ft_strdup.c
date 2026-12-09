/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:33:27 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:33:27 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*dup;

	dup = malloc(ft_strlen(s) + 1);
	if (dup == NULL)
		return (NULL);
	ft_strlcpy(dup, s, (ft_strlen(s) + 1));
	return (dup);
}
/*
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int	main(void)
{
	char	*a = ft_strdup("flamengo");
	char	*b = strdup("flamengo");

	printf("ft_strdup: %s\n", a);
	printf("strdup:    %s\n", b);
	free(a);
	free(b);
	return (0);
}
*/
