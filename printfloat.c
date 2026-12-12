#include "push_swap.h"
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
int ft_printfloat(double numb)
{
    
}