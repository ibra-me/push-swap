/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putfloat.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 09:12:38 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/23 09:37:27 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putfloat(double nbr, int fd)
{
	int	count;
	int	ret;

	count = 0;
	ret = 0;
	nbr = nbr * 100;
	ret = ft_putnbr((long) nbr / 100, fd);
	if (ret == -1)
		return (-1);
	count += ret;
	if (ft_putchar('.', fd) == -1)
		return (-1);
	count++;
	if ((long) nbr % 100 < 10)
	{
		if (ft_putchar('0', fd) == -1)
			return (-1);
	}
	ret = ft_putnbr((long) nbr % 100, fd);
	if (ret == -1)
		return (-1);
	count += ret;
	return (count);
}
