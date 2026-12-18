/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dis_calcul.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 09:14:15 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/18 17:59:47 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long  get_inversion(t_pusw *ps)
{
    long    inversion;
    t_list  *curr;
    t_list  *iter;
    int     i;
    int     j;

    inversion = 0;
    i = 0;
    curr = ps->a.top;
    while (i < (ps->a.size - 1))
    {
        iter = curr->next;
        j = i + 1;
        while (j < ps->a.size)
        {
            if (curr->value > iter->value)
                inversion++;
            iter = iter->next;
            j++;
        }
        curr = curr->next;
        i++;
    }
    return (inversion);
}

double set_disorder(t_pusw *ps)
{
    long    inversion;
    long    total_pair;
    
    if (ps->a.size < 1)
        exit (1);
    if (ps->a.size < 2)
        return (0);
    total_pair = (((long)ps->a.size * (ps->a.size - 1)) / 2);
    inversion = get_inversion(ps);
    return((double)(inversion) / (double)(total_pair));
}

