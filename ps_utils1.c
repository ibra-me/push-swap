/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_utils1.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:51 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/07 16:35:42 by zbijigun         ###   ########.fr       */
=======
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:51 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/14 09:41:38 by ilachgar         ###   ########.fr       */
>>>>>>> ibra
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int     ft_strcmp(const char *s1, const char *s2)
{
    int     i;

    i = 0;
    while (s1[i] == s2[i] && s2[i])
    {
        if (s1[i] != s2[i])
            break;   
        i++;
    }
    if (s1[i] == s2[i])
        return(0);
    return (s1[i] - s2[i]);
}

int     ft_isdigit(int c)
{
    if (c >= '0' && c <= '9')
        return (1);
    return (0);
<<<<<<< HEAD
}
=======
}

void    ft_bzero(void *s, size_t n)
{
    size_t     i;
    char    *str;

    i = 0;
    str = (char *)s;
    while(i < n)
    {
        str[i] = 0;
        i++;
    }
}
>>>>>>> ibra
