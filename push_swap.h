/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:10:28 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/06 22:52:13 by zbijigun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>


typedef struct s_list
{
    int value;
    int index;
    struct s_list *next;
    struct s_list *prev;
}   t_list;

typedef struct s_stack
{
    t_list *top;
    int size;
} t_stack;

typedef struct s_ops
{
    int sa;
    int sb;
    int ss;
    int pa;
    int pb;
    int ra;
    int rb;
    int rr;
    int rra;
    int rrb;
    int rrr;
}   t_ops;

typedef struct s_pusw
{
    t_stack a;
    t_stack b;
    t_ops ops;
}   t_pusw;
static void swap_top_two(t_stack *s);
void    op_sa(t_pusw *sw, int print);
void    print_list(t_stack *s);
void    list_add_bottom(t_stack *s, t_list *new_node);
t_list  *new_node(int val);
void    list_clear(t_stack *s);
void op_rra(t_pusw *p, int print);
void op_rrb(t_pusw *p, int print);
void op_rrr(t_pusw *pe, int print);
void op_ra(t_pusw *pu, int print);
void tartibi(int i, t_stack *lsta);
void op_rb(t_pusw *pu, int print);
void op_sb(t_pusw *pu, int print);
void op_sa(t_pusw *pu, int print);
void op_ss(t_pusw *pu, int print);
void op_rr(t_pusw *pu, int print);
void benchmark(t_ops *ops);
void    op_pa(t_pusw *pu, int print);
void    op_pb(t_pusw *pu, int print);
void op_ra(t_pusw *pu, int print);
void op_rb(t_pusw *pu, int print);
void op_rr(t_pusw *pu, int print);
void op_rra(t_pusw *pu, int print);
void op_rrb(t_pusw *pu, int print);
void op_rrr(t_pusw *pu, int print);



#endif