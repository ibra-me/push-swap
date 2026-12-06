#include "push_swap.h"
static void counterfinal(t_ops *result,int i)
{
    if (i == 2)
        result->rrr++;
    else if (i == 1)
        result->rrb++;
    else
        result->rra++;
}
void tartibi(int i, t_stack *lsta)
{
    t_list *temp;

    temp = lsta->top;
    int r;
    r = 0;
    while (r != i)
    {
        temp->index = r;
        temp = temp->next;
        r++;
    }
}
void op_rra(t_pusw *pu, int print)
{
    t_list *temp;
    t_list *first;
    t_list *last;

    if (pu->a.size <2)
        return;
    first = pu->a.top;
    temp = pu->a.top->prev;
    last = temp->prev;

    last->next = temp;
    temp->next= first;
    temp->prev = last;
    pu->a.top = temp;
    tartibi(pu->a.size, &pu->a);
    if (print)
    {
        counterfinal(&pu->ops,0);
        write(1, "rra\n",4);
    }
}

void op_rrb(t_pusw *pu, int print)
{
    t_list *temp;
    t_list *first;
    t_list *last;

    if (pu->b.size <2)
        return;
    first = pu->b.top;
    temp = pu->b.top->prev;
    last = temp->prev;

    last->next = temp;
    temp->next= first;
    temp->prev = last;
    pu->b.top= temp;
    tartibi(pu->b.size, &pu->b);
    if (print)
    {
        counterfinal(&pu->ops,1);
        write(1, "rrb\n",4);
    }
}
void op_rrr(t_pusw *pu, int print)
{
     if (pu->a.size < 2 || pu->b.size < 2)
    {
        if (pu->a.size<2 && pu->b.size>=2)
        {
            op_rrb(pu,0);
            return;
        }
        else if (pu->b.size<2 && pu->a.size>=2)
        {
            op_rra(pu,0);
            return;
        }
        else
            return;
    }
    else
    {
        op_rra (pu, 0);
        op_rrb (pu, 0);
    }
    if (print)
    {
        counterfinal(&pu->ops,2);
        write (1, "rrr\n", 4);
    }
}