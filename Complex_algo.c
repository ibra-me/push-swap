#include "push_swap.h"
#include <stdio.h>

static int ft_issorted(t_list *stak, int max_nub)
{
    int i ;

    i = 0;
    while (i <= max_nub - 1)
    {
        if (stak->index != i)
            return (0);
        i++;
        stak = stak->next;
    }
    return (1);
}
static void calculate_bit(t_pusw *s, int bit)
{
    int i;
    int max_number;
    
    i = 0;
    max_number = s->a.size;
    while (i <= max_number - 1)
    {
        if (((s->a.top->index >> bit ) & 1) != 0 )
            op_ra(s,1);
        else
            op_pb(s,1);
        i++;
    }
    while (s->b.size != 0)
        op_pa(s,1);
}

void complex_algo(t_pusw *stacks)
{
    int bit;

    bit = 0;
    set_index(&stacks->a);
    if (stacks->a.size <2 )
        return;
    if (ft_issorted(stacks->a.top, stacks->a.size) != 1)
    {
        while ((stacks->a.size-1 >> bit ) != 0)
        {
            calculate_bit(stacks,bit);
            bit++;
        }
    }
}
