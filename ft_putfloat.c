/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putfloat.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 09:12:38 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/15 14:43:17 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int    ft_putfloat(double nbr, int fd)
{
    long    integer;
    long    decimal;
    int     count;
    
    count = 0;
    nbr =  nbr * 100;
    integer = (long) nbr / 100;
    decimal = (long) nbr % 100;
    count += ft_putnbr(integer, fd);
    count += ft_putchar('.', fd);
    if (decimal < 10)
    {
        count += ft_putchar('0', fd); 
    }
    count += ft_putnbr(decimal, fd);
    return (count);
}