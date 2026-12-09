/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_str.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:21:51 by kagoncal          #+#    #+#             */
/*   Updated: 2026/11/30 22:24:43 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_str(char *s)
{
	int		var;

	if (!s)
	{
		var = write(1, "(null)", 6);
		if (var < 0)
			return (-1);
		return (var);
	}
	var = write(1, s, ft_strlen(s));
	if (var < 0)
		return (-1);
	return (var);
}

// #include <stdio.h>

// int main()
// {
// 	char		c;
// 	char		*str;
// 	int			d;
// 	int			totalPrinted;
// 	int			di;
// 	unsigned	int u;
// 	void		*ptr;

// 	c = 'a';
// 	str = "Hello World!";
// 	d = -42;
// 	totalPrinted = 0;
// 	di = 42;
// 	u = 4294967295;
// 	ptr = &d;
// 	printf("\n\nTesting ft_printf:\n");
// 	ft_printf("Character: %c\n", c);
// 	totalPrinted = ft_printf("String: %s\n", str);
// 	ft_printf("Total characters printed in string: %d\n", totalPrinted);
// 	ft_printf("Decimal: %d\n", di);
// 	ft_printf("Integer: %i\n", d);
// 	ft_printf("Unsigned: %u\n", u);
// 	ft_printf("Hex (lowercase): %x\n", u);
// 	ft_printf("Hex (uppercase): %X\n", u);
// 	ft_printf("Pointer: %p\n", ptr);
// 	ft_printf("Percent: %%\n");
// 	totalPrinted = 0;
// 	printf("\n\nTesting printf (original):\n");
// 	printf("Character: %c\n", c);
// 	totalPrinted = printf("String: %s\n", str);
// 	printf("Total characters printed in string: %d\n", totalPrinted);
// 	printf("Decimal: %d\n", di);
// 	printf("Integer: %i\n", d);
// 	printf("Unsigned: %u\n", u);
// 	printf("Hex (lowercase): %x\n", u);
// 	printf("Hex (uppercase): %X\n", u);
// 	printf("Pointer: %p\n", ptr);
// 	printf("Percent: %%\n");
// 	return (0);
// }
