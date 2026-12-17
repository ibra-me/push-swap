/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 17:10:38 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/17 17:51:05 by zbijigun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	benchmark(t_bench *ops)
{
	int		sum;
	int		sum2;

	sum = ops->sa + ops->sb + ops->ss + ops->pa + ops->pb + ops->ra ;
	sum2 = ops->rb + ops->rr + ops->rra + ops->rrb + ops->rrr;
	if (ops->active == 1)
	{
		ft_printf(2, "[bench] disorder: %f%% \n", (ops->disorder * 100));
		ft_printf(2, "[bench] strategy: %s \n", ops->strat_name);
		ft_printf(2, "[bench] total_ops: %d \n", sum + sum2);
		ft_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
			ops->sa, ops->sb, ops->ss, ops->pa, ops->pb);
		ft_printf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d \n",
			ops->ra, ops->rb, ops->rr, ops->rra, ops->rrb, ops->rrr);
	}
}
