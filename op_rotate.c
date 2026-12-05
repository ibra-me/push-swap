#include "push_swap.h"

void op_ra(t_pusw *pu, int print)
{
    t_list *temp;
    t_list *last;

    if (pu->a.size < 2)
        return;
    
    temp = pu->a.top;
    last = pu->a.top->prev;
   pu->a.top = temp->next;
    temp->next = pu->a.top;
    temp->prev = last;
    last->next = temp;
    pu->a.top->prev = temp;
    tartibi(pu->a.size,&pu->a);
}
void op_rb(t_pusw *pu, int print)
{
    t_list *temp;
    t_list *last;

    if (pu->b.size < 2)
        return;
    
    temp = pu->b.top;
    last = pu->b.top->prev;
    pu->b.top = temp->next;
    temp->next = pu->b.top;
    temp->prev = last;
    last->next = temp;
    pu->b.top->prev = temp;
    tartibi(pu->b.size,&pu->b);
}
void op_rr(t_pusw *pu, int print)
{
    if (pu->a.size<2 && pu->b.size<2)
        return;
    op_rb(pu,0);
    op_ra(pu,0);
}