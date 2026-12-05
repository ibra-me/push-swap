#include "push_swap.h"

int     ft_strcmp(const char *s1, const char *s2)
{
    int     i;

    i = 0;
    while (s1[i] == s2[i] && s2[i])
    {
        if (s1[i] != s2[i])
            break;   
        i++
    }
    if (s1[i] == s2[i])
        return(0);
    return (s1[i] - s2[i]);
}

