/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:31:47 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:31:47 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	end;
	size_t	start;
	size_t	l;

	if (!s1 || !set)
		return (NULL);
	start = 0;
	while (s1[start])
	{
		if (ft_strchr(set, s1[start]) == NULL)
			break ;
		start++;
	}
	end = ft_strlen(s1);
	while (end > start)
	{
		if (ft_strchr(set, s1[end - 1]) == NULL)
			break ;
		end--;
	}
	l = end - start;
	return (ft_substr(s1, (unsigned int)start, l));
}

/*
#include <stdio.h>

int	main(void)
{
	char	*a;

	a = ft_strtrim("xxola mundoyx", "xy");
	printf("ft_strtrim: %s\n", a);
	free(a);
	return (0);
}
*/
