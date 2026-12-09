/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_base.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:22:39 by kagoncal          #+#    #+#             */
/*   Updated: 2026/11/20 19:22:42 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_base(unsigned long n, char *d)
{
	size_t	l;
	int		result;
	int		var;

	result = 0;
	l = ft_strlen(d);
	if (l <= n)
	{
		result = ft_print_base(n / l, d);
		if (result < 0)
			return (-1);
	}
	var = write(1, &d[n % l], 1);
	if (var < 0)
		return (-1);
	return (result + 1);
}
