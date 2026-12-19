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

int main(int ac, char **av)
{
    t_pusw ps;
    int set_idx = 0;

    if (ac < 2)
        return (0);
    ft_bzero(&ps, sizeof(t_pusw));
    if (pars_flag(&ps, ac, av, &set_idx) < 0)
        ft_error(&ps);
    if (pars_numbers(&ps, ac, av, &set_idx) < 0)
        ft_error(&ps);
    set_index(&ps.a);
    run_given_strat(&ps);
    print_list(&ps.a);
    benchmark(&ps.bench);
    list_clear(&ps.a);
    list_clear(&ps.b);
    return (0);
}
