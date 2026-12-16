/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:44:29 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/16 15:11:24 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int    is_sorted(t_stack *s)
{
    t_list  *curr;
    int     i;

    if (s -> size < 2)
        return(1);
    curr = s -> top;
    i = 0;
    while (i < s -> size - 1)
    {
        if (curr -> index > curr -> next ->index)
            return (0);
        curr = curr -> next;
        i++;
    }
    return (1);
}

int     min_pos(t_stack *s)
{
    t_list  *curr;
    int     min_idx;
    int     min_pos;
    int     i;

    curr = s -> top;
    min_idx = curr -> index;
    min_pos = 0;
    i = 0;
    while (i < s -> size)
    {
        if (curr->index < min_idx)
        {
            min_idx = curr -> index;
            min_pos = i;
        }
        curr = curr -> next;
        i++;
    }
    return (min_pos);
}

void    top_ra(t_pusw *ps, int pos)
{
    int i;

    if (pos <= (ps -> a.size / 2))
    {
        while (pos > 0)
        {
            op_ra(ps, 1);
            pos--;
        }
    }
    else
    {   
        i = ps -> a.size - pos;
        while (i > 0)
        {
            op_rra(ps, 1);
            i--;
        }
    }
}
