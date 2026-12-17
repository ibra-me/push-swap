<<<<<<< HEAD
#include "push_swap.h"
static void counterfinal(t_bench *result,int i)
=======
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:04:22 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/16 09:20:45 by zbijigun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void counterfinal(t_bench *result, int i)
>>>>>>> ibra
{
    if (i == 2)
        result->rrr++;
    else if (i == 1)
        result->rrb++;
    else
        result->rra++;
}
<<<<<<< HEAD
=======

>>>>>>> ibra
void op_rra(t_pusw *pu, int print)
{
    t_list *temp;
    t_list *first;
    t_list *last;

    if (pu->a.size <2)
        return;
    first = pu->a.top;
    temp = pu->a.top->prev;
    last = temp->prev;

    last->next = temp;
    temp->next= first;
    temp->prev = last;
    pu->a.top = temp;
    if (print)
    {
        counterfinal(&pu->bench,0);
        write(1, "rra\n",4);
    }
}

void op_rrb(t_pusw *pu, int print)
{
    t_list *temp;
    t_list *first;
    t_list *last;

    if (pu->b.size <2)
        return;
    first = pu->b.top;
    temp = pu->b.top->prev;
    last = temp->prev;

    last->next = temp;
    temp->next= first;
    temp->prev = last;
    pu->b.top= temp;
    if (print)
    {
        counterfinal(&pu->bench,1);
        write(1, "rrb\n",4);
    }
}
<<<<<<< HEAD
=======

>>>>>>> ibra
void op_rrr(t_pusw *pu, int print)
{
    if (pu->a.size < 2 && pu->b.size < 2)
        return;
    op_rrb (pu, 0);
    op_rra (pu, 0);
    if (print)
    {
        counterfinal(&pu->bench,2);
        write (1, "rrr\n", 4);
    }
}