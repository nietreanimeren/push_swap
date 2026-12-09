/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:33:46 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:33:46 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	words;

	i = 0;
	words = 0;
	while (s[i])
	{
		if ((s[i] != c) && (i == 0 || s[i - 1] == c))
			words++;
		i++;
	}
	return (words);
}

static void	free_all(char **arr, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

static int	fill_array(char **arr, char const *s, char c)
{
	size_t	i;
	size_t	k;
	size_t	start;

	i = 0;
	k = 0;
	while (s[i])
	{
		if (s[i] == c)
			i++;
		else if (s[i] != c)
		{
			start = i;
			while (s[i] && s[i] != c)
				i++;
			arr[k] = ft_substr(s, start, i - start);
			if (arr[k] == NULL)
			{
				free_all(arr, k);
				return (0);
			}
			k++;
		}
	}
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**arr;
	size_t	words;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	arr = malloc((sizeof(char *)) * (words + 1));
	if (arr == NULL)
		return (NULL);
	arr[words] = NULL;
	if (fill_array(arr, s, c) == 0)
		return (NULL);
	return (arr);
}
/*
#include <stdio.h>

int	main(void)
{
	char	**a = ft_split("  ola  mundo bom ", ' ');

	printf("%s | %s | %s | %p\n", a[0], a[1], a[2], (void *)a[3]);
	free(a[0]);
	free(a[1]);
	free(a[2]);
	free(a);
	return (0);
}
*/
