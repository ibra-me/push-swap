/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:07:45 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/14 14:16:17 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void    size_three(t_pusw *ps)
{
    int     first;
    int     second;
    int     third;

    first = ps->a.top->value;
    second = ps->a.top->next->value;
    third = ps->a.top->prev->value;
    if (first > second && first > third)
        op_ra(ps, 1);
    else if (second > first && second > third)
        op_rra(ps, 1);
    if (ps->a.top->value > ps->a.top->next->value)
        op_sa(ps, 1);
}

void    selection_sort(t_pusw *ps)
{
    int     pos;
    
    set_index(&ps->a);
    if (is_sorted(&ps->a))
        return ;
    if (ps->a.size == 3)
    {
        size_three(ps);
        return ;
    }
    while (ps -> a.size > 1)
    {
        pos = min_pos(&ps->a);
        top_ra (ps, pos);
        op_pb(ps, 1);
    }
    while (ps -> b.size != 0)
        op_pa(ps, 1);
}