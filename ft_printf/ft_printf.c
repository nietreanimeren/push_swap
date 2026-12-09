/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 15:46:50 by kagoncal          #+#    #+#             */
/*   Updated: 2026/11/25 15:56:19 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	checker(char c, va_list *ap)
{
	if (c == 'c')
		return (ft_print_char(va_arg(*ap, int)));
	if (c == 's')
		return (ft_print_str(va_arg(*ap, char *)));
	if (c == 'p')
		return (ft_print_ptr(va_arg(*ap, void *)));
	if (c == 'd' || c == 'i')
		return (ft_print_nbr(va_arg(*ap, int)));
	if (c == 'u')
		return (ft_print_base(va_arg(*ap, unsigned int), "0123456789"));
	if (c == 'x')
		return (ft_print_base(va_arg(*ap, unsigned int), "0123456789abcdef"));
	if (c == 'X')
		return (ft_print_base(va_arg(*ap, unsigned int), "0123456789ABCDEF"));
	else if (c == '%')
		return (ft_print_char('%'));
	return (-1);
}

static int	writer(const char *format, size_t *i, va_list *va)
{
	int		var;

	if (format[*i] != '%')
	{
		var = ft_print_char(format[*i]);
		if (var < 0)
			return (-1);
	}
	else
	{
		var = checker(format[*i + 1], va);
		if (var < 0)
			return (-1);
		(*i)++;
	}
	(*i)++;
	return (var);
}

int	ft_printf(const char *format, ...)
{
	size_t	i;
	int		total;
	int		var;
	va_list	va;

	i = 0;
	total = 0;
	va_start(va, format);
	while (format[i])
	{
		var = writer(format, &i, &va);
		if (var < 0)
		{
			va_end(va);
			return (-1);
		}
		total += var;
	}
	va_end(va);
	return (total);
}

// #include <stdio.h>
// #include <limits.h>

// int	main(void)
// {
// 	int		a;
// 	int		b;
// 	char	*p;

// 	p = NULL;
// 	a = ft_printf("%s\n" "%d\n", "Minha mae esta aqui", 10);
// 	b = printf("%s\n", "Minha mae esta aqui");
// }
