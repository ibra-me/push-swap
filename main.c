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
    // op_ra(&sw, 1);
    op_rr(&sw, 1);
    op_rrr(&sw, 1);
    op_rrr(&sw, 1);
    op_sb(&sw, 1);
    op_sb(&sw, 1);
    op_ss(&sw, 1);
    op_pa(&sw, 1);
    op_pa(&sw, 1);
    op_ra(&sw,1);
    op_ra(&sw,1);
    op_rra(&sw,1);
    op_rra(&sw,1);
    op_rrr(&sw, 1);


    



    
    print_list(&sw.a);
    printf("\n");
    op_sa(&sw, 1);
    op_sa(&sw, 1);
    op_pb(&sw, 1);
    op_pb(&sw, 1);
    op_rb(&sw, 1);
    op_rb(&sw, 1);
    op_rr(&sw, 1);
    op_rrb(&sw, 1);
    op_rrb(&sw, 1);
    
    
    
    // op_pb(&sw, 1);
    //op_rrb(&sw, 1);
    print_list(&sw.b);
    benchmark(&sw.ops);


    list_clear(&sw.a);
    list_clear(&sw.b);
    return (0);
}