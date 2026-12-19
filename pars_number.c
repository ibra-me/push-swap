/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_number.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:38:04 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/19 09:30:45 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int     is_dup(t_stack *a, int val)
{
    t_list  *node;
    int     i;
    
    node = a -> top;
    i = 0;
    while (i < a -> size)
    {
        if (node -> value == val)
            return (1);
        node = node -> next;
        i++;
    }
    return (0);
}

static int     ft_atoi(const char *s, int *res)
{
    long    n;
    int     sign;
    int     i;

    sign = 1;
    i = 0; 
    if (s[i] == '+' || s[i] == '-')
    {    
        if (s[i] == '-')
            sign = -sign;
        i++;
    }
    n = 0;
    while (s[i])
    {
        if (!ft_isdigit(s[i]))
            return (0);
        n = n * 10 + (s[i] - '0');
        if ((sign == 1 && n > 2147483647) || (sign == -1 && -n < -2147483648))
            return (0);
        i++;
    }
    *res = (int)(sign * n);
    return(1); 
}

static int free_arr(char **arr, t_pusw *ps, int j)
{
    int     i;

    if (!arr)
        return (0);
    i = 0;
    while (arr[i])
    {
        free(arr[i]);
        i++;
    }
    free(arr);
    if (j == 1)
        ft_error(ps);
    return(-1);
}

int     pars_numbers(t_pusw *ps, int ac, char **av, int *set_index)
{
    char    **arr;
    int     val;
    int     i;

    while (*set_index < ac)
    {
        arr = ft_split(av[*set_index], ' ');
        if (!arr || !arr[0])
            return (free_arr(arr, ps, 1));
        i = 0;
        while (arr[i])
        {
            if (!ft_atoi(arr[i], &val) || is_dup(&ps -> a, val))
                return (free_arr(arr, ps, 1));
            list_add_bottom(&ps -> a, new_node(val));
            i++;
        }
        free_arr(arr, ps, 0);
        (*set_index)++;
    }
    return (0);
}

