<<<<<<< HEAD
#include "push_swap.h"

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
    if (print)
        write (1, "sa\n", 3);
}

void    op_sb(t_pusw *sw, int print)
{
    if (sw -> b.size < 2)
        return ;
    swap_top_two(&sw -> b);
    if (print)
        write (1, "sb\n", 3);
}

void    op_ss(t_pusw *sw, int print)
{
    if (sw -> a.size < 2 && sw -> b.size < 2)
        return ;
    op_sa (sw, 0);
    op_sb (sw, 0);
    if (print)
        write (1, "ss\n", 3);
}
=======
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:59 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/20 14:22:35 by zbijigun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_top_two(t_stack *s)
{
	int	tmp_v;
	int	tmp_i;

	if (s->size < 2)
		return ;
	else
	{
		tmp_v = s->top->value;
		tmp_i = s->top->index;
		s->top->value = s->top->next->value;
		s->top->index = s->top->next->index;
		s->top->next->value = tmp_v;
		s->top->next->index = tmp_i;
	}
}

void	op_sa(t_pusw *sw, int print)
{
	if (sw->a.size < 2)
		return ;
	swap_top_two(&sw->a);
	if (print)
	{
		(sw->bench.sa)++;
		write(1, "sa\n", 3);
	}
}

void	op_sb(t_pusw *sw, int print)
{
	if (sw->b.size < 2)
		return ;
	swap_top_two(&sw->b);
	if (print)
	{
		(sw->bench.sb)++;
		write(1, "sb\n", 3);
	}
}

void	op_ss(t_pusw *sw, int print)
{
	if (sw->a.size < 2 && sw->b.size < 2)
		return ;
	op_sa(sw, 0);
	op_sb(sw, 0);
	if (print)
	{
		(sw->bench.ss)++;
		write(1, "ss\n", 3);
	}
}
>>>>>>> ibra
