/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: zbijigun <zbijigun@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/17 20:42:48 by zbijigun         #+#    #+#              */
/*   Updated: 2026/12/18 09:15:25 by zbijigun        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_pusw	sw;
	int		set_idx;

	set_idx = 0;
	if (ac < 2)
		return (0);
	ft_bzero(&sw, sizeof(t_pusw));
	pars_flag(&sw, ac, av, &set_idx);
	pars_numbers(&sw, ac, av, &set_idx);
	set_index(&sw.a);
	run_given_strat(&sw);
	benchmark(&sw.bench);
	list_clear(&sw.a);
	list_clear(&sw.b);
	return (0);
}
