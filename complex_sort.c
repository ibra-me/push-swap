/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 09:02:46 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/15 09:50:44 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int  max_bit(int size)
{
    int     max_nbr;
    int     bits;

    max_nbr = size - 1;
    bits = 0;
    while ((max_nbr >> bits) != 0)
        bits++;
    return (bits);
}

static void  check_bit(t_pusw *ps, int bit, int size)
{
    int     i;
    
    i = 0; 
    while (i < size)
    {
        if (((ps -> a.top -> index >> bit ) & 1) == 0)
            op_pb(ps, 1);
        else
            op_ra(ps, 1);
        i++;
    }
    while (ps->b.size > 0)
        op_pa(ps, 1);
}

void    radix_lsd_sort(t_pusw *ps)
{
    int     bit;
    int     max_bits;
    int     size;
    
    set_index(&ps->a);
    if (is_sorted(&ps -> a)) 
        return ;
    size = ps -> a.size;
    if (size == 3 || size == 5)
    {
        if(size == 3)
            size_three(ps);
        size_five(ps);
        return ;
    }
    max_bits = max_bit(size);
    bit = 0;
    while (bit < max_bits)
    {
        check_bit(ps, bit, size);
        if (is_sorted(&ps -> a))
            return ;
        bit++;
    }
}