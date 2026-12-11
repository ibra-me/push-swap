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
    t_pusw sw;
    int set_idx = 0;

    sw = (t_pusw){0};

    if (pars_flag(&sw, ac, av, &set_idx) < 0)
    {    
        printf("ERROR1\n");
        return (0);
    }
    if (set_idx > ac)
        return (0);
    if (pars_numbers(&sw, ac, av, &set_idx) < 0)
    { 
        printf("ERROR2\n");
        return (0);
    }
    // list_add_bottom(&sw.b, new_node(8));
    // list_add_bottom(&sw.b, new_node(9));
    // set_index(&sw.a);
    run_given_strat(&sw);
    
    // set_index(&sw.b);
    print_list(&sw.a);
    benchmark(&sw.bench);
    // print_list(&sw.b);
    list_clear(&sw.a);
    // list_clear(&sw.b);
    return (0);
}
