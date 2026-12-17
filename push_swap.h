/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:10:28 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/17 10:11:23 by zbijigun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <unistd.h>
#include <limits.h>
#include <stdarg.h>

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
    double  disorder;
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


int     ft_strcmp (const char *s1, const char *s2);
int     ft_isdigit (int c);
void    ft_bzero(void *s, size_t n);
char    **ft_split(const char *s, char c);
int     is_sorted(t_stack *s);
int     min_pos(t_stack *s);
void    top_ra(t_pusw *ps, int pos);
void    benchmark(t_bench *ops);
void    run_given_strat(t_pusw *ps);
double  set_disorder(t_pusw *ps);


t_list  *new_node(int val);
void    list_add_bottom(t_stack *s, t_list *new_node);
void    list_clear(t_stack *s);
void    set_index(t_stack *a);

int     pars_flag(t_pusw *ps, int ac, char **av, int *set_index);
int     pars_numbers(t_pusw *ps, int ac, char **av, int *set_index);

void    op_sa(t_pusw *sw, int print);
void    op_sb(t_pusw *sw, int print);
void    op_ss(t_pusw *sw, int print);
void    op_pa(t_pusw *pu, int print);
void    op_pb(t_pusw *pu, int print);
void    op_ra(t_pusw *pu, int print);
void    op_rb(t_pusw *pu, int print);
void    op_rr(t_pusw *pu, int print);
void    op_rra(t_pusw *pu, int print);
void    op_rrb(t_pusw *pu, int print);
void    op_rrr(t_pusw *pu, int print);

void    size_three(t_pusw *ps);
void    size_five(t_pusw *ps);
void    selection_sort(t_pusw *ps);
void    chunck_base_sort(t_pusw *ps);
void    radix_lsd_sort(t_pusw *ps);

int	    ft_putstr(char *s, int fd);
int     ft_putnbr(int n, int fd);
int     ft_putfloat(double nbr, int fd);
int	    ft_putchar(int c, int fd);
int     ft_printf(int fd, const char *format, ...);






void dealloc(t_list **lst,t_list *cleanlist);
t_list	*ft_lstlast(t_list *lst);
char *get_next_line(int fd);
int ft_strlen(t_list *l);
int found_nextline(t_list *lst);
void	ft_strcpy(t_list *dst, char *src);
void	*ft_append(t_list **lst,t_list *last, char *new);
void polish_list(t_list **list);
char *get_line(t_list *lst);
void creat_list(t_list **lst, int fd);


#endif
