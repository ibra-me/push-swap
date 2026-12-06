#include "push_swap.h"
#include "stdio.h"

static void counterfinal(t_ops *result,int i)
{
    if (i == 2)
        result->ss++;
    else if (i == 1)
        result->sb++;
    else
        result->sa++;
}
static void swap_top_two(t_stack *s)
{
    int  tmp_v;
    int  tmp_i;

    if (s -> size < 2)
        return ;
    else 
    {
        tmp_v = s -> top -> value;
        tmp_i = s -> top -> index;
        s -> top -> value = s -> top -> next -> value;
        s -> top -> index = s -> top -> next -> index;
        s -> top -> next -> value = tmp_v;
        s -> top -> next -> index = tmp_i;
    }
}

void    op_sa(t_pusw *sw, int print)
{
    if (sw -> a.size < 2)
        return ;
    swap_top_two(&sw -> a);
    // if (print == 1)
    //     counterfinal(&sw->ops,0);
    if (print)
    {
        counterfinal(&sw->ops,0);
        write (1, "sa\n", 3);
    }
}

void    op_sb(t_pusw *sw, int print)
{
    if (sw -> b.size < 2)
        return ;
    swap_top_two(&sw -> b);
    // if (print == 1)
    //     counterfinal(&sw->ops,1);
    if (print)
    {
        counterfinal(&sw->ops,1);
        write (1, "sb\n", 3);
    }
}

void    op_ss(t_pusw *sw, int print)
{
    if (sw->a.size < 2 || sw->b.size < 2)
    {
        if (sw->a.size<2 && sw->b.size>=2)
        {
            op_sb(sw,0);
            return;
        }
        else if (sw->b.size<2 && sw->a.size>=2)
        {
            op_sa(sw,0);
            return;
        }
        else
            return;
    }
    else
    {
        op_sa (sw, 0);
        op_sb (sw, 0);
    }
    // if (print == 1)
    //     counterfinal(&sw->ops,2);
    if (print)
    {
        counterfinal(&sw->ops,2);
        write (1, "ss\n", 3);
    }
}