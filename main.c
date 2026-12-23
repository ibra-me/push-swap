<<<<<<< HEAD
#include "push_swap.h"
#include <stdio.h>

void    print_list(t_stack *s)
{
    t_list  *curr;
    int     i;

    curr = s -> top; 
    i = 0;
    while (i < s -> size)
    {
        printf ("value = %d | index = %d | next = %d | prev = %d || size = %d\n", curr -> value, curr -> index, curr -> next -> value, curr -> prev -> value, s -> size);
        curr = curr -> next;
        i++;
    }
}

int main()
{
    t_pusw sw;

    sw.a.top = NULL;
    sw.a.size = 0;
    sw.b.top = NULL;
    sw.b.size = 0;
    list_add_bottom(&sw.a, new_node(-1));
    list_add_bottom(&sw.a, new_node(-2));
    list_add_bottom(&sw.a, new_node(-3));
    list_add_bottom(&sw.b, new_node(1));
    list_add_bottom(&sw.b, new_node(2));
    list_add_bottom(&sw.b, new_node(3));
    op_pa(&sw, 1);
    print_list(&sw.a);
    printf("\n");
    // op_pb(&sw, 1);
    print_list(&sw.b);
    list_clear(&sw.a);
    list_clear(&sw.b);
    return (0);
}
=======
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 13:14:39 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/23 09:38:57 by ilachgar         ###   ########.fr       */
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
	set_index(&ps.a);
	run_given_strat(&ps);
	benchmark(&ps.bench);
	list_clear(&ps.a);
	list_clear(&ps.b);
	return (0);
}
>>>>>>> ibra
