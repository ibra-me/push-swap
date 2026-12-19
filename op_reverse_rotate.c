/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:04:22 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/19 14:32:06 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void counterfinal(t_bench *result, int i)
{
    if (i == 2)
        result->rrr++;
    else if (i == 1)
        result->rrb++;
    else
        result->rra++;
}

void op_rra(t_pusw *rro, int print)
{
    if (rro->a.size <2)
        return;
    rro->a.top = rro->a.top->prev;
    if (print)
    {
        counterfinal(&rro->bench,0);
        write(1, "rra\n",4);
    }
}

void op_rrb(t_pusw *rro, int print)
{
    if (rro->b.size <2)
        return;
    rro->b.top = rro->b.top->prev;
    if (print)
    {
        counterfinal(&rro->bench,1);
        write(1, "rrb\n",4);
    }
}

void op_rrr(t_pusw *rro, int print)
{
    if (rro->a.size < 2 && rro->b.size < 2)
        return;
    op_rrb (rro, 0);
    op_rra (rro, 0);
    if (print)
    {
        counterfinal(&rro->bench,2);
        write (1, "rrr\n", 4);
    }
}
