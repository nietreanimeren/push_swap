/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 19:34:04 by kagoncal          #+#    #+#             */
/*   Updated: 2026/12/08 19:02:13 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_int(const char *str, int *out)
{
	int		i;
	int		sign;
	long	val;

	if (str == NULL || out == NULL || str[0] == '\0')
		return (0);
	i = 0;
	sign = 1;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (str[i] == '\0')
		return (0);
	val = 0;
	while (str[i] != '\0')
	{
		if (str[i] && (str[i] < '0' || str[i] > '9'))
			return (0);
		val = val * 10 + (str[i] - '0');
		if ((val * sign) > INT_MAX || (val * sign) < INT_MIN)
			return (0);
		i++;
	}
	*out = (int)(val * sign);
	return (1);
}

int	parse_flag(const char *arg, int *strategy, int *bench)
{
	if (!arg || !strategy || !bench)
		return (0);
	if (arg == NULL || arg[0] != '-' || arg[1] != '-')
		return (0);
	if (ft_strcmp(arg, "--simple") == 0)
	{
		*strategy = 1;
		return (1);
	}
	if (ft_strcmp(arg, "--medium") == 0)
	{
		*strategy = 2;
		return (1);
	}
	if (ft_strcmp(arg, "--complex") == 0)
	{
		*strategy = 3;
		return (1);
	}
	if (ft_strcmp(arg, "--adaptive") == 0)
	{
		*strategy = 0;
		return (1);
	}
	if (ft_strcmp(arg, "--bench") == 0)
	{
		*bench = 1;
		return (1);
	}
	return (-1);
}

int	has_duplicate(ps_list *stack, int value)
{
	while (stack != NULL)
	{
		if (stack->data == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

int	add_number_to_stack(ps_list **a, const char *str)
{
	int	val;

	if (parse_int(str, &val) == 0)
		return (0);
	if (has_duplicate(*a, val) == 1)
		return (0);
	if (create_node(a, val) == NULL)
		return (0);
	return (1);
}

void	free_stack(ps_list **stack)
{
	ps_list	*tmp;

	if (!stack)
		return ;
	while (*stack != NULL)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
}

int	parse_args(int argc, char **argv, ps_list **a, t_config *cfg)
{
	int	i;
	int	flag_res;

	if (!a || !cfg)
		return (0);
	i = argc - 1;
	while (i >= 1)
	{
		flag_res = parse_flag(argv[i], &cfg->strategy, &cfg->bench);
		if (flag_res == -1)
		{
			free_stack(a);
			return (0);
		}
		if (flag_res == 0)
		{
			if (add_number_to_stack(a, argv[i]) == 0)
			{
				free_stack(a);
				return (0);
			}
		}
		i--;
	}
	if (*a == NULL)
		return (0);
	return (1);
}
