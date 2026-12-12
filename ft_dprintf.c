#include "push_swap.h"
#include <stdio.h>

static int ft_putchar(int c)
{
    return (write(1, &c, 1));
}
static int ft_puts(char *str)
{
    int i;
    i = 0;
    int re;
    if (!str)
        str = "(null)";
    while (str[i])
    {
        re = ft_putchar(str[i]);
        if (re == -1)
            return (-1);
        i++;
    }
    return (i);
}
static int ft_printd(int nume)
{
    long nb;
    int res;
    nb = nume;
    int contur ;
    contur = 0;
    char c;

    if (nb < 0)
    {
        if (ft_putchar('-') == -1)
            return (-1);
        contur ++;
        nb = -nb;
    }
    if (nb >= 10)
    {
        res = ft_printd(nb/10);
        if (res == -1)
            return (-1);
        contur += res;
    }
    c = nb % 10 + '0';
    if (ft_putchar(c) == -1)
        return (-1);
    return (contur + 1);
}
static int ft_checkflags(const char format, va_list p)
{
    if (format == 'f')
         return (ft_printfloat(va_arg(p, double)));
    if (format == 's')
        return (ft_puts(va_arg(p, char *)));
    else if (format == 'd' )
        return (ft_printd(va_arg(p, int)));
    else if (format == '%')
        return(write(1, &format, 1));
    else
        return(write(1, &format, 1));
}
int ft_printf(const char *format,...)
{
    va_list ap;
    va_start(ap,format);

    int i;
    int size;
    int check;
    i = 0;
    size = 0;
    if (!format)
        return (-1);
    while (format[i])
    {
        if (format[i] == '%')
            {
                i++;
                if (format[i] != '\0')
                    check = ft_checkflags(format[i],ap);
                else 
                    return (va_end(ap),-1);
                if(check == -1)
                    return (va_end(ap),-1);
                size += check;
            }

        else
            size += ft_putchar(format[i]);
        
        i++;
    }
    va_end(ap);
    return (size);
}
void benchmark(t_bench *ops)
{
    if (ops->active == 1)
    {
         printf("[banch] disorder: %.2f%% \n",ops->disorder);
        ft_printf("[banch] disorder: %f \n",ops->disorder);
        ft_printf("[banch] strategy: %s \n",ops->strat_name);
        ft_printf("[banch] total_ops: %d \n",ops->sa + ops->sb+ ops->ss +ops->pa + ops->pb + ops->ra + ops->rb + ops->rr + ops->rra + ops->rrb + ops->rrr);
        ft_printf("[banch] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d \n",ops->ra, ops->rb,ops->rr, ops->rra ,ops->rrb ,ops->rrr);
        ft_printf("[banch] sa: %d sb: %d ss: %d pa: %d pb: %d\n",ops->sa, ops->sb,ops->ss, ops->pa, ops->pb);
    }
}
// if (ops->active == 1)
// {
//     printf("[banch] disorder: %.2f%% \n",ops->disorder);
//     printf("[banch] strategy: %s \n",ops->strat_name);
//     printf("[banch] total_ops: %d \n",ops->sa + ops->sb+ ops->ss +ops->pa + ops->pb + ops->ra + ops->rb + ops->rr + ops->rra + ops->rrb + ops->rrr);
//     printf("[banch] sa: %d sb: %d ss: %d pa: %d pb: %d\n",ops->sa, ops->sb,
//     ops->ss, ops->pa, ops->pb);
//     printf("[banch] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d \n",ops->ra, ops->rb,ops->rr, ops->rra ,
//         ops->rrb ,ops->rrr);
// }