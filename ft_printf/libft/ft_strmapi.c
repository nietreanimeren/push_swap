/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:32:19 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:32:19 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	size_t	l;
	size_t	i;
	char	*str;

	i = 0;
	if (!s || !f)
		return (NULL);
	i = 0;
	l = ft_strlen(s);
	str = malloc(l + 1);
	if (str == NULL)
		return (NULL);
	while (i < l)
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = '\0';
	return (str);
}

/*
#include <stdio.h>

char	f(unsigned int i, char c)
{
	(void)i;
	return (c - 32);
}

int	main(void)
{
	char	*a = ft_strmapi("ola", f);

	printf("ft_strmapi: %s\n", a);
	free(a);
	return (0);
}
*/
