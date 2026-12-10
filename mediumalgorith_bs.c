#include "push_swap.h"
#include <stdio.h>
static int sqrtversion(int n)
{
    int i;
    i  = 0;
    while (i * i <= n)
    {
        i++;
    }
    return (i-1);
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
static void send_backnumeros(t_pusw *ls)
{
    int k;
    k = 0;
     while (ls->b.size != 0)
    {
        k = position_of_index(&ls->b,ls->b.size - 1);
        if (k <= ls->b.size / 2)
        {
            while (k-- > 0)
                op_rb(ls, 1);
        }
        else
        {
            k = ls->b.size - k;
            while (k-- > 0)
                op_rrb(ls, 1);
        }
        op_pa(ls, 1);
    }
}
void  mediumalgorith_bs(t_pusw *stacks)
{
    int k;
    int chunk;
    int i = 0;
    k = sqrtversion(stacks->a.size);
    chunk = k;
    set_index(&stacks->a);
    while (stacks->a.size != 0)
    {
        if (stacks->a.top->index < k)
        {
            i++;
            op_pb(stacks,1);
        }
        else if (stacks->a.top->index >= k)
        {
            op_ra(stacks,1);
        }
        if (i == k)
            k += chunk;
    }
    send_backnumeros(&stacks);
}
