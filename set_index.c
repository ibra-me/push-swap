/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_index.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilachgar <ilachgar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:54:59 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/16 15:11:35 by ilachgar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    set_index(t_stack *a)
{
    t_list  *curr;
    t_list  *node;
    int     i;
    int     j;
    int     idx;

    curr = a -> top;
    i = 0;
    while (i < a->size)
    {
        idx = 0;
        node = a->top;
        j = 0;
        while (j < a->size)
        {
            if (curr->value > node->value)
                idx++;
            node = node->next;
            j++;
        }
        curr->index = idx;
        curr = curr->next;
        i++;        
    }
}
