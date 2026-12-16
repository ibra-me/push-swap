/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_strat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 08:55:27 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/16 15:11:32 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void set_adaptive(t_pusw *ps)
{
    ps->bench.strat_name = "Adaptive";
    if (ps->bench.disorder < 0.2)
    {
        ps->bench.strat_name = "Adaptive / O(n^2)";
        selection_sort(ps);
    }
    else if (ps->bench.disorder >= 0.2 && ps->bench.disorder < 0.5)
    {
        ps->bench.strat_name = "Adaptive / O(n√n)";   
        chunck_base_sort(ps);
    }
    else
    {
        ps->bench.strat_name = "Adaptive / O(nlogn)";   
        radix_lsd_sort(ps);
    }
}

void    run_given_strat(t_pusw *ps)
{
    
    ps->bench.disorder = set_disorder(ps);
    if (ps->strat == 1)
    {
        ps->bench.strat_name = "Simple";
        selection_sort(ps);
    }
    else if (ps->strat == 2)
    {
        ps->bench.strat_name = "Medium";
        chunck_base_sort(ps);
    }
    else if (ps->strat == 3)
    {
        ps->bench.strat_name = "Complex";
        radix_lsd_sort(ps);
    }
    else
        set_adaptive(ps);
}
