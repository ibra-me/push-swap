#include "push_swap.h"
#include <stdio.h>

void benchmark(t_bench *ops)
{
    if (ops->active == 1)
    {
        printf("[banch] disorder: %.2f%% \n",ops->disorder);
        printf("[banch] strategy: %s \n",ops->strat_name);
        printf("[banch] total_ops: %d \n",ops->sa + ops->sb+ ops->ss +ops->pa + ops->pb + ops->ra + ops->rb + ops->rr + ops->rra + ops->rrb + ops->rrr);
        printf("[banch] sa: %d sb: %d ss: %d pa: %d pb: %d\n",ops->sa, ops->sb,
        ops->ss, ops->pa, ops->pb);
        printf("[banch] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d \n",ops->ra, ops->rb,ops->rr, ops->rra ,
            ops->rrb ,ops->rrr);
    }
}