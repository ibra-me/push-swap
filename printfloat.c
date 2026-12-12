#include "push_swap.h"
#include <stdio.h>
static int ft_putchar(int c)
{
    return (write(2, &c, 1));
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
    long fi;
    long digit;
    int res;
    int count;
    double floa;
    int i;

    count = 0;
    if (numb < 0)
    {
        if (ft_putchar('-') == -1)
            return(-1);
        count+=1;
        numb = -numb ;
    }
    fi = (long)numb;
    if(ft_printfirstint(fi) == -1)
        return (-1);
    count +=1;
    if (ft_putchar('.') == -1)
        return(-1);
    count+=1;
    floa = numb - (double)fi;
    i = 0;
    while (i < 2)
    {
        floa *= 10; 
        digit = (long)(floa+0.005); //0.5 & 10^-2 => 0.005
                                    //see what happen if you want print 0.56 and 0.54
        if (ft_putchar(digit % 10 + '0') == -1)
            return (-1);
        count ++;
        floa -= digit;
        i++;
    }
    return (count);
}
static int ft_printfirstint(long numb)
{   
    int count;
    int res;

    count = 0;
    if (numb >= 10)
    {
        res = ft_printfirstint(numb/10);
        if (res == -1)
            return(-1);
        count += res;
    }
    if (ft_putchar(numb % 10 + '0') == -1)
        return(-1);
    return(count+1);
}
