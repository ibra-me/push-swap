<<<<<<< HEAD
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

=======
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_utils1.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:18:51 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/23 09:43:38 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && s2[i])
	{
		if (s1[i] != s2[i])
			break ;
		i++;
	}
	if (s1[i] == s2[i])
		return (0);
	return (s1[i] - s2[i]);
}

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}

void	ft_bzero(void *s, size_t n)
{
	size_t	i;
	char	*str;

	i = 0;
	str = (char *) s;
	while (i < n)
	{
		str[i] = 0;
		i++;
	}
}

void	ft_error(t_pusw *ps)
{
	if (ps)
	{
		list_clear(&ps->a);
		list_clear(&ps->b);
	}
	write(2, "Error\n", 6);
	exit(1);
}
>>>>>>> ibra
