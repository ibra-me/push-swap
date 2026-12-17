/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_utils2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:45 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/07 20:48:47 by zbijigun         ###   ########.fr       */
=======
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:45 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/07 16:42:51 by ilachgar         ###   ########.fr       */
>>>>>>> ibra
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void *free_arr(char **arr, size_t i)
{
    while (i > 0)
    {
        i--;
        free (arr[i]);
    }
    free(arr);
    return (NULL);
}

static size_t   count_numbers(const char *s, char c)
{
    size_t  i;
    int count;
    
    i = 0;
    count = 0;
    while (s[i])
    {
        if (s[i] != c)
        {
            count++;
            while (s[i] && s[i] != c)
                i++;
        }
        else
            i++;
    }
    return (count);
}

static size_t number_len(const char *s, char c)
{
    size_t  len;
    
    len = 0;
    while (s[len] && s[len] != c)
        len++;
    return (len);
}

static char *put_number(const char *s, size_t len)
{
    char    *nbr;
    size_t  i;
    
    if (!s)
        return (NULL);
    nbr = malloc (len + 1);
    if (!nbr)
        return (NULL);
    i = 0;
    while (i < len)
    {
        nbr[i] = s[i];
        i++;
    }
    nbr[i] = '\0';
    return (nbr);
}

char    **ft_split(const char *s, char c)
{
    char    **arr;
    size_t  i;
    size_t  j;
    
    if (!s)
        return (NULL);
    arr =  malloc (sizeof(char *) *count_numbers(s, c) + 1);
    if (!arr)
        return (NULL);
    i = 0;
    j = 0;
    while (j < count_numbers(s, c))
    {
        while (s[i] == c)
            i++;
        arr[j] = put_number(&s[i], number_len(&s[i], c));
        if (!arr[j])
            return(free_arr(arr, j));
        i += number_len(&s[i], c);
        j++; 
    }
    arr[j] = NULL;
    return (arr);
<<<<<<< HEAD
}
=======
}
>>>>>>> ibra
