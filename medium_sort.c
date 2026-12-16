/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:05:00 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/16 16:01:46 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int sqrtversion(int n)
{
    int i;
    i  = 0;
    while (i * i <= n)
        i++;
    return (i-1);
}

static int	position_of_index(t_stack *stack, int ind)
{
    t_list	*cur;
    int		position;

    cur = stack->top;
    position = 0;
    while (cur->index != ind)
    {
        cur = cur->next;
        position++;
    }
    return (position);
}

static void send_backnumeros(t_pusw *ps)
{
    int k;
    k = 0;
     while (ps->b.size != 0)
    {
        k = position_of_index(&ps->b,ps->b.size - 1);
        if (k <= ps->b.size / 2)
        {
            while (k-- > 0)
                op_rb(ps, 1);
        }
        else
        {
            k = ps->b.size - k;
            while (k-- > 0)
                op_rrb(ps, 1);
        }
        op_pa(ps, 1);
    }
}

void  chunck_base_sort(t_pusw *ps)
{
    int k;
    int chunk;
    int i = 0;
    
    k = sqrtversion(ps->a.size);
    chunk = k;
    if (ps->a.size == 3 || ps->a.size == 5)
        return (sort_small(ps));
    while (ps->a.size != 0)
    {
        if (ps->a.top->index < k)
        {
            i++;
            op_pb(ps,1);
        }
        else if (ps->a.top->index >= k)
            op_ra(ps,1);
        if (i == k)
            k += chunk;
    }
    send_backnumeros(ps);
}
