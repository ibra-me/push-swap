/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:10:28 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/05 09:50:03 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>

typedef enum e_strategy 
{
    ADAPTIVE_STRAT,
    SIMPLE_STRAT,
    MEDIUM_STRAT,
    COMPLEX_STRAT,
}   t_strategy;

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

typedef struct s_bench
{
    char *strat_name;
    int     active;
    double disorder;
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
}   t_bench;

typedef struct s_pusw
{
    t_stack a;
    t_stack b;
    t_bench bench;
    t_strategy strat;
}   t_pusw;

int     ft_strcmp(const char *s1, const char *s2);


#endif