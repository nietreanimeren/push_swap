/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 18:09:50 by kagoncal          #+#    #+#             */
/*   Updated: 2026/11/24 11:34:40 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_nbr(int nb)
{
	int		var;
	long	n;

	n = nb;
	if (nb < 0)
	{
		var = write(1, "-", 1);
		if (var < 0)
			return (-1);
		n *= -1;
	}
	var = ft_print_base(n, "0123456789");
	if (var < 0)
		return (-1);
	if (nb < 0)
		return (var + 1);
	return (var);
}
