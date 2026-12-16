#include "push_swap.h"

void benchmark(t_bench *ops)
{
    if (ops->active == 1)
    {
        ft_printf(2, "[bench] disorder: %f%% \n",(ops->disorder * 100));
        ft_printf(2, "[bench] strategy: %s \n",ops->strat_name);
        ft_printf(2, "[bench] total_ops: %d \n",ops->sa + ops->sb + ops->ss + ops->pa + ops->pb + ops->ra + ops->rb + ops->rr + ops->rra + ops->rrb + ops->rrr);
        ft_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",ops->sa, ops->sb,
        ops->ss, ops->pa, ops->pb);
        ft_printf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d \n",ops->ra, ops->rb,ops->rr, ops->rra ,
            ops->rrb ,ops->rrr);
    }
}
