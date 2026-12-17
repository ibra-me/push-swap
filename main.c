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

<<<<<<< HEAD
    sw = (t_pusw){0};
    // sw.b.top = NULL;
    // sw.b.size = 0;
    if (pars_flag(&sw, ac, av, &set_idx) < 0)
        printf("ERROR1\n");
    if (set_idx > ac)
        return (0);
    if (pars_numbers(&sw, ac, av, &set_idx) < 0)
        printf("ERROR2\n");
    // set_index(&sw.a);
    //simpel_algorith_ssa(&sw);
    //mediumalgorith_bs(&sw);
    //complex_algo(&sw);
    ft_desorder(&sw);
    print_list(&sw.a);
    benchmark(&sw.bench);
    printf("\n");
    // print_list(&sw.b);
    list_clear(&sw.a);
    // list_clear(&sw.b);
=======
    ft_bzero(&sw, sizeof(t_pusw));
    if (pars_flag(&sw, ac, av, &set_idx) < 0)
    {    
        write(2,"ERRORf",7);
        write(2,"\n",2);
        return (0);
    }
    if (set_idx > ac)
        return (0);
    if (pars_numbers(&sw, ac, av, &set_idx) < 0)
    { 
        write(2,"ERRORn",7);
        write(2,"\n",2);
        return (0);
    }
    
    run_given_strat(&sw);
    print_list(&sw.a);
    benchmark(&sw.bench);
    list_clear(&sw.a);
    list_clear(&sw.b);
>>>>>>> ibra
    return (0);
}