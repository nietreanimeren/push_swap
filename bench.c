/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kagoncal <kagoncal@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:47:58 by kagoncal          #+#    #+#             */
/*   Updated: 2026/12/09 18:25:39 by kagoncal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_str_fd(int fd, char *s)
{
	size_t	len;

	if (!s)
		return ;
	len = 0;
	while (s[len])
		len++;
	write(fd, s, len);
}

static void	put_nbr_fd(int fd, int n)
{
	long	nb;
	char	c;

	nb = n;
	if (nb < 0)
	{
		write(fd, "-", 1);
		nb = -nb;
	}
	if (nb >= 10)
		put_nbr_fd(fd, nb / 10);
	c = (nb % 10) + '0';
	write(fd, &c, 1);
}

void	print_bench(const t_config *cfg)
{
	int	pct;

	if (cfg == NULL || cfg->bench == 0)
		return ;
	pct = (int)(cfg->disorder * 10000.0f);
	put_str_fd(2, "Strategy: ");
	put_nbr_fd(2, cfg->strategy);
	put_str_fd(2, "\nDisorder: ");
	put_nbr_fd(2, pct / 100);
	put_str_fd(2, ".");
	if (pct % 100 < 10)
		put_str_fd(2, "0");
	put_nbr_fd(2, pct % 100);
	put_str_fd(2, "%\nTotal ops: ");
	put_nbr_fd(2, cfg->total_ops);
	put_str_fd(2, "\n");
}
