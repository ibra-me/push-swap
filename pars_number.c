/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_number.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:38:04 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/07 16:54:32 by zbijigun         ###   ########.fr       */
=======
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:38:04 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/07 14:27:04 by ilachgar         ###   ########.fr       */
>>>>>>> ibra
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
        if ((sign == 1 && n > INT_MAX) || (sign == -1 && -n < INT_MIN))
            return (0);
        i++;
    }
    *res = (int)(sign * n);
    return(1); 
}

static int free_arr(char **arr)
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
            return (free_arr(arr));
        i = 0;
        while (arr[i])
        {
            if (!ft_atoi(arr[i], &val) || is_dup(&ps -> a, val))
                return (free_arr(arr));
            list_add_bottom(&ps -> a, new_node(val));
            i++;
        }
        free_arr(arr);
        (*set_index)++;
    }
    return (0);
<<<<<<< HEAD
}
=======
}

>>>>>>> ibra
