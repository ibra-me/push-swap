/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 08:55:52 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/19 14:33:36 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void counterfinal(t_bench *result,int i)
{
    if (i == 2)
        result->rr++;
    else if (i == 1)
        result->rb++;
    else
        result->ra++;
}
void op_ra(t_pusw *ro, int print)
{
    if (ro->a.size < 2)
        return;
    ro->a.top = ro->a.top->next;
    if (print)
    {
        counterfinal(&ro->bench,0);
        write(1, "ra\n",3);
    }
}
void op_rb(t_pusw *ro, int print)
{
    if (ro->b.size < 2)
        return;
    ro->b.top = ro->b.top->next;
    if (print)
    {
        counterfinal(&ro->bench,1);
        write(1, "rb\n",3);
    }
}
void op_rr(t_pusw *ro, int print)
{
    if (ro->a.size < 2 && ro->b.size < 2)
        return ;    
    op_ra (ro, 0);
    op_rb (ro, 0);
    if (print)
    {
        counterfinal(&ro->bench,2);
        write (1, "rr\n", 3);
    }
}
