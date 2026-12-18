#include "push_swap.h"

int main(int ac, char **av)
{
    t_pusw ps;
    int set_idx = 0;

    if (ac < 2)
        return (-1);
    ft_bzero(&ps, sizeof(t_pusw));
    pars_flag(&ps, ac, av, &set_idx);
    pars_numbers(&ps, ac, av, &set_idx);
    set_index(&ps.a);
    run_given_strat(&ps);
    benchmark(&ps.bench);
    list_clear(&ps.a);
    list_clear(&ps.b);
    return (0);
}
