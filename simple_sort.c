/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:07:45 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/20 14:23:15 by zbijigun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	selection_sort(t_pusw *ps)
{
	int	pos;

	if (is_sorted(&ps->a))
		return ;
	if (ps->a.size == 3)
	{
		size_three(ps);
		return ;
	}
	while (ps->a.size > 1)
	{
		pos = min_pos(&ps->a);
		top_ra(ps, pos);
		op_pb(ps, 1);
	}
	while (ps->b.size != 0)
		op_pa(ps, 1);
}
