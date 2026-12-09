/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_char.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:21:14 by kagoncal          #+#    #+#             */
/*   Updated: 2026/11/20 19:25:19 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_char(int c)
{
	unsigned char	chr;
	int				var;

	chr = (unsigned char)c;
	var = write(1, &chr, 1);
	if (var < 0)
		return (-1);
	return (var);
}
