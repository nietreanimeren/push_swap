/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:32:56 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:32:56 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	rst;
	int		i;

	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	rst = size - 1;
	while (rst > 0 && src[i])
	{
		dst[i] = src[i];
		rst--;
		i++;
	}
	dst[i] = '\0';
	return (ft_strlen(src));
}

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = ft_strlen(dst);
	j = 0;
	if (size == 0)
		return (ft_strlen(src));
	if (i > size)
		return (ft_strlen(src) + size);
	if (i < size)
	{
		while (src[j] && (i + j) < (size - 1))
		{
			dst[i + j] = src[j];
			j++;
		}
		dst[i + j] = '\0';
	}
	return (ft_strlen(src) + i);
}
*/

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	char	*str;

	if (!s1 || !s2)
		return (NULL);
	i = ft_strlen(s1) + ft_strlen(s2);
	str = malloc(i + 1);
	if (str == NULL)
		return (NULL);
	ft_strlcpy(str, s1, i + 1);
	ft_strlcat(str, s2, i + 1);
	return (str);
}
/*
#include <stdio.h>

int	main(void)
{
	char	*a = ft_strjoin("fla", "mengo");

	printf("ft_strjoin: %s\n", a);
	free(a);
	return (0);
}
*/
