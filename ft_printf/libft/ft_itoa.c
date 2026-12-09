/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-11-12 18:35:19 by kagoncal          #+#    #+#             */
/*   Updated: 2026-11-12 18:35:19 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_digits(int n)
{
	int	count;

	count = 0;
	if (n == 0)
		return (1);
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	long	nb;

	nb = (long)n;
	len = count_digits(n);
	if (n < 0)
	{
		len++;
		nb *= -1;
	}
	str = malloc(len + 1);
	if (str == NULL)
		return (NULL);
	str[len] = '\0';
	str[0] = '0';
	if (n < 0)
		str[0] = '-';
	while (nb != 0)
	{
		len--;
		str[len] = ((nb % 10) + '0');
		nb = nb / 10;
	}
	return (str);
}

/*
#include <stdio.h>

int	main(void)
{
	char	*a = ft_itoa(-2147483648);

	printf("ft_itoa: %s\n", a);
	free(a);
	return (0);
}
*/
