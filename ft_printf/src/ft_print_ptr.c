/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 20:01:09 by kagoncal          #+#    #+#             */
/*   Updated: 2026/11/21 15:49:59 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_ptr(void *ptr)
{
	int				var;
	unsigned long	p;

	if (!ptr)
	{
		var = write(1, "(nil)", 5);
		if (var < 0)
			return (-1);
		return (var);
	}
	p = (unsigned long)ptr;
	var = write(1, "0x", 2);
	if (var < 0)
		return (-1);
	var = ft_print_base(p, "0123456789abcdef");
	if (var < 0)
		return (-1);
	return (var + 2);
}
