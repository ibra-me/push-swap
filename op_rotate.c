<<<<<<< HEAD
#include "push_swap.h"
#include <stdio.h>
=======
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 08:55:52 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/10 11:56:35 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

>>>>>>> ibra
static void counterfinal(t_bench *result,int i)
{
    if (i == 2)
        result->rr++;
    else if (i == 1)
        result->rb++;
    else
        result->ra++;
}
void op_ra(t_pusw *pu, int print)
{
    t_list *temp;
    t_list *last;

    if (pu->a.size < 2)
        return;
<<<<<<< HEAD
    
=======
>>>>>>> ibra
    temp = pu->a.top;
    last = pu->a.top->prev;
    pu->a.top = temp->next;
    temp->next = pu->a.top;
    temp->prev = last;
    last->next = temp;
    pu->a.top->prev = temp;
    if (print)
    {
        counterfinal(&pu->bench,0);
        write(1, "ra\n",3);
    }
}
void op_rb(t_pusw *pu, int print)
{
    t_list *temp;
    t_list *last;

    if (pu->b.size < 2)
        return;
    
    temp = pu->b.top;
    last = pu->b.top->prev;
    pu->b.top = temp->next;
    temp->next = pu->b.top;
    temp->prev = last;
    last->next = temp;
    pu->b.top->prev = temp;
    if (print)
    {
        counterfinal(&pu->bench,1);
        write(1, "rb\n",3);
    }
}
void op_rr(t_pusw *pu, int print)
{
     if (pu->a.size < 2 || pu->b.size < 2)
    {
        if (pu->a.size<2 && pu->b.size>=2)
        {
            op_rb(pu,0);
            return;
        }
        else if (pu->b.size<2 && pu->a.size>=2)
        {
            op_ra(pu,0);
            return;
        }
        else
            return;
    }
    else
    {
        op_ra (pu, 0);
        op_rb (pu, 0);
    }
    if (print)
    {
        counterfinal(&pu->bench,2);
        write (1, "ss\n", 3);
    }
<<<<<<< HEAD
}
=======
}
>>>>>>> ibra
