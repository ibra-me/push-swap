/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putfloat.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 09:12:38 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/15 09:07:21 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int    ft_putfloat(double nbr)
{
    long    integer;
    long    decimal;
    int     count;
    
    count = 0;
    nbr =  nbr * 100;
    integer = (long) nbr / 100;
    decimal = (long) nbr % 100;
    count += ft_putnbr(integer);
    count += ft_putchar('.');
    if (decimal < 10)
    {
        count += ft_putchar('0'); 
    }
    count += ft_putnbr(decimal);
    return (count);
}