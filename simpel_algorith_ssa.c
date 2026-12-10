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
static int	position_of_index(t_stack *stack, int ind)
{
    t_list	*cur;
    int		position;

    cur = stack->top;
    position = 0;
    while (cur->index != ind)
    {
        cur = cur->next;
        position++;
    }
    return (position);
}
void simpel_algorith_ssa(t_pusw *i)
{
    int ind  = 0;
    int position;
    set_index(&i->a);
    if (ft_issorted(i->a.top, i->a.size) != 1)
    {
        while (i->a.size != 0)
        {
            position = position_of_index(&i->a, ind);
            if (position <= i->a.size / 2)
            {
                while (position-- > 0)
                    op_ra(i, 1);
            }
            else
            {
                position = i->a.size - position;
                while (position-- > 0)
                    op_rra(i, 1);
            }
            op_pb(i, 1);
            ind++;
        }
        while (i->b.size != 0)
            op_pa(i, 1);
    }
}