<<<<<<< HEAD
#include "push_swap.h"
#include "stdio.h"

static void counterfinal(t_bench *result,int i)
{
    if (i == 2)
        result->ss++;
    else if (i == 1)
        result->sb++;
    else
        result->sa++;
}
=======
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:59 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/10 11:49:37 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

>>>>>>> ibra
static void swap_top_two(t_stack *s)
{
    int  tmp_v;
    int  tmp_i;

    if (s -> size < 2)
        return ;
    else 
    {
        tmp_v = s -> top -> value;
        tmp_i = s -> top -> index;
        s -> top -> value = s -> top -> next -> value;
        s -> top -> index = s -> top -> next -> index;
        s -> top -> next -> value = tmp_v;
        s -> top -> next -> index = tmp_i;
    }
}

void    op_sa(t_pusw *sw, int print)
{
    if (sw -> a.size < 2)
        return ;
    swap_top_two(&sw -> a);
<<<<<<< HEAD
    // if (print == 1)
    //     counterfinal(&sw->ops,0);
    if (print)
    {
        counterfinal(&sw->bench,0);
=======
    if (print)
    {
        (sw -> bench.sa)++;
>>>>>>> ibra
        write (1, "sa\n", 3);
    }
}

void    op_sb(t_pusw *sw, int print)
{
    if (sw -> b.size < 2)
        return ;
    swap_top_two(&sw -> b);
<<<<<<< HEAD
    // if (print == 1)
    //     counterfinal(&sw->ops,1);
    if (print)
    {
        counterfinal(&sw->bench,1);
=======
    if (print)
    {
        (sw -> bench.sb)++;
>>>>>>> ibra
        write (1, "sb\n", 3);
    }
}

void    op_ss(t_pusw *sw, int print)
{
<<<<<<< HEAD
    if (sw->a.size < 2 && sw->b.size < 2)
    {
        return;
    }
    else
    {
        op_sa (sw, 0);
        op_sb (sw, 0);
    }
    if (print)
    {
        counterfinal(&sw->bench,2);
=======
    if (sw -> a.size < 2 && sw -> b.size < 2)
        return ;
    op_sa (sw, 0);
    op_sb (sw, 0);
    if (print)
    {
        (sw -> bench.ss)++;   
>>>>>>> ibra
        write (1, "ss\n", 3);
    }
}