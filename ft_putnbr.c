/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:01:22 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/15 14:38:14 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	print_digit(long nbr, int fd)
{
	char	digit[10];
	int		count;
	int		len;

	len = 0;
	if (nbr == 0)
		digit[len++] = '0';
	while (nbr > 0)
	{
		digit[len++] = nbr % 10 + '0';
		nbr /= 10;
	}
	count = 0;
	while (len > 0)
	{
		if (write(fd, &digit[--len], 1) == -1)
			return (-1);
		count++;
	}
	return (count);
}

int	ft_putnbr(int n, int fd)
{
	int		ret;
	long	nb;

	nb = n;
	ret = 0;
	if (nb < 0)
	{
		if (write(fd, "-", 1) == -1)
			return (-1);
		nb = -nb;
	}
	if (nb >= 0)
	{
		ret = print_digit(nb, fd);
		if (ret == -1)
			return (-1);
	}
	if (n < 0)
		ret++;
	return (ret);
}
