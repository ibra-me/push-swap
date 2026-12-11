#include "push_swap.h"
#include <stdio.h>

void ft_desorder(t_pusw *stacks)
{
    long mistakes;
    long total_pairs;
    int i;
    int j;
    t_list *cur;
    t_list *nextt;

    mistakes  = 0;
    total_pairs = (long)(stacks->a.size * (stacks->a.size - 1))/ 2;
    cur = stacks->a.top;

    i = 0;
    while (i <= stacks->a.size - 1)
    {
        j = i + 1;
        nextt = cur->next;
        while (j <= stacks->a.size -1)
        {
            if ( cur->value > nextt->value)
            {
                mistakes += 1;
            }
            nextt = nextt->next;
            j++;
        }
        cur = cur->next;
        i++;
    }
    ft_st_name(stacks, (double)mistakes/total_pairs);
}
/*
function compute_disorder(stack a):
mistakes = 0
total_pairs = 0
for i from 0 to size(a)-1:
for j from i+1 to size(a)-1:
total_pairs += 1
if a[i] > a[j]:
mistakes += 1
return mistakes / total_pairs
*/
static void ft_st_name(t_pusw *psu,double diso)
{
    if (diso < 0.2)
    {
        psu->bench.disorder = diso;
        psu->bench.strat_name = "SIMPLE / O(O^2)";
        simpel_algorith_ssa(psu);
    }
    else if (diso >= 0.2 && diso <= 0.5)
    {
        psu->bench.disorder = diso;
        psu->bench.strat_name = "Medium / O(nsqrtn)";
        mediumalgorith_bs(psu);
    }
    else
    {
        psu->bench.disorder = diso;
        psu->bench.strat_name = "Complex / O(nlogn)";
        complex_algo(psu);

    }
}
