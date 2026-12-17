/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_flag.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:55 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/07 20:27:41 by zbijigun         ###   ########.fr       */
=======
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:55 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/14 15:17:40 by ilachgar         ###   ########.fr       */
>>>>>>> ibra
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int set_strategy(t_pusw *ps, t_strategy strateg, int *set_strat)
{
    if (*set_strat)
        return(-1);
    ps -> strat = strateg;
    *set_strat = 1;
    return (1);
}
static int  is_flag(t_pusw *ps, char *av ,int *set_strat)
{
    if (ft_strcmp(av, "--bench") == 0)
    {
        if ((ps->bench.active) == 1)
            return (-1);
        (ps->bench.active) = 1;
        return (0);
    }
    if (ft_strcmp(av, "--simple") == 0)
<<<<<<< HEAD
    {
        ps->bench.strat_name = "simple / O(n^2)";
        return (set_strategy(ps, 1, set_strat));
    }
    if (ft_strcmp(av, "--medium") == 0)
    {
        ps->bench.strat_name = "medium / O(√n)";
        return(set_strategy(ps, 2, set_strat));
    }
    if (ft_strcmp(av, "--complex") == 0)
    {
        ps->bench.strat_name = "complex / O(n long n)";
        return (set_strategy(ps, 3, set_strat));
    }
    if (ft_strcmp(av, "--adaptive") == 0)
    {
        ps->bench.strat_name = "adaptive / (O(n√n))";
        return (set_strategy(ps, 0, set_strat));
    }
=======
        return (set_strategy(ps, 1, set_strat));
    if (ft_strcmp(av, "--medium") == 0)
        return(set_strategy(ps, 2, set_strat));
    if (ft_strcmp(av, "--complex") == 0)
        return (set_strategy(ps, 3, set_strat));
    if (ft_strcmp(av, "--adaptive") == 0)
        return (set_strategy(ps, 0, set_strat));
>>>>>>> ibra
    return (-1);
}

int     pars_flag(t_pusw *ps, int ac, char **av, int *set_index)
{
    int i;
    int set_strat;

    set_strat = 0;
    i = 1;
    while (i < ac && av[i][0] == '-' && av[i][1] == '-')
    {
        if (is_flag(ps, av[i], &set_strat) < 0)
            return (-1);
        i++;
    }
    *set_index = i;
    return (0);
<<<<<<< HEAD
}
=======
}
>>>>>>> ibra
