#include "push_swap.h"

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
}

void op_rrb(t_pusw *psu, int print)
{
    t_list *temp;
    t_list *first;
    t_list *last;

    if (psu->b.size <2)
        return;
    first = psu->b.top;
    temp = psu->b.top->prev;
    last = temp->prev;

    last->next = temp;
    temp->next= first;
    temp->prev = last;
    psu->b.top= temp;
    tartibi(psu->b.size, &psu->b);
}
void op_rrr(t_pusw *pe, int print)
{
    if (pe->a.size<2 && pe->b.size<2)
        return;
    op_rra(pe,0);
    op_rrb(pe,0);
}