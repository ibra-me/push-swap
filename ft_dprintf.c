#include "push_swap.h"
#include <stdio.h>

void benchmark(t_ops *ops)
{
    printf("[banch] sa: %d sb: %d ss: %d pa: %d pb: %d\n",ops->sa, ops->sb,
    ops->ss, ops->pa, ops->pb);
    printf("[banch] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d ",ops->ra, ops->rb,ops->rr, ops->rra ,
        ops->rrb ,ops->rrr);
}