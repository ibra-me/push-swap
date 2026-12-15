/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 14:18:08 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/15 17:37:19 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int     ft_error(char *line)
{
    write (1, "Error\n", 7);
    free (line);
    exit (1);
}

static int check_line(char *line, t_pusw *ps)
{
    if (ft_strcmp(line, "sa") == 0)
        op_sa(ps, 1);
    else if (ft_strcmp(line, "sb") == 0)
        op_sb(ps,1);
    else if (ft_strcmp(line, "ss") == 0)
        op_ss(ps, 1);
    else if (ft_strcmp (line, "pa") == 0)
        op_pa(ps, 1);
    else if (ft_strcmp (line, "pb") == 0)
        op_pb(ps, 1);
    else if (ft_strcmp (line, "ra") == 0)
        op_ra (ps, 1);
    else if (ft_strcmp (line, "rb") == 0)
        op_rb (ps, 1);
    else if (ft_strcmp (line, "rr") == 0)
        op_rr (ps, 1);
    else if (ft_strcmp (line, "rra") == 0)
        op_rra (ps, 1);
    else if (ft_strcmp (line, "rrb") == 0)
        op_rrb (ps, 1);
    else if (ft_strcmp (line, "rrr") == 0)
        op_rrr (ps, 1);
    else
        return (0);
    return (1);     
}

void    checker(t_pusw *ps)
{
    char    *line;
    
    line = get_next_line(0);
    if (!line)
        return (NULL);
    while (line)
    {
        if (!check_line(line, ps))
            ft_error(line);
    }
    if (is_sorted(&ps->a) && ps->b.size == 0)
        write(1, "OK\n", 3);
    else
        write (1, "KO\n", 3);
}