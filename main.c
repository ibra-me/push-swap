/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 13:14:39 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/24 11:24:12 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_pusw	ps;
	int		set_idx;

	set_idx = 0;
	if (ac < 2)
		return (0);
	ft_bzero(&ps, sizeof(t_pusw));
	if (pars_flag(&ps, ac, av, &set_idx) < 0)
		ft_error(&ps);
	if (pars_numbers(&ps, ac, av, &set_idx) < 0)
		ft_error(&ps);
	if (ps.a.size == 0)
		return (0);
	set_index(&ps.a);
	run_given_strat(&ps);
	benchmark(&ps.bench);
	list_clear(&ps.a);
	list_clear(&ps.b);
	return (0);
}
