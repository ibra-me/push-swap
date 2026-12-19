/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   three_five.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:34:46 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/19 10:28:04 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    size_three(t_pusw *ps)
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

void    size_five(t_pusw *ps)
{
    int     min_idx;

    while (ps->a.size > 3)
    {
        min_idx = min_pos(&ps->a);
        top_ra(ps, min_idx);
        op_pb(ps, 1);
    }
    size_three(ps);
    while (ps->b.size > 0)
        op_pa(ps, 1);
}

void   sort_small(t_pusw *ps)
{
    if(ps->a.size == 3)
    {
        size_three(ps);
        return ;
    }
    size_five(ps);
    return ;
}
