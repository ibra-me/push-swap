<<<<<<< HEAD
#include "push_swap.h"

t_list  *new_node(int val)
{
    t_list *node;

    node = malloc(sizeof(t_list));
    if (!node)
        return (NULL);
    node -> value = val;
    node -> index = -1;
    node -> next = node;
    node -> prev = node;
    return (node);
}

void    list_add_bottom(t_stack *s, t_list *new_node)
{
    t_list  *bottom;
    
    if (!s || !new_node)
        return ;
    if ( s -> size == 0)
        s -> top = new_node;
    else
    {
        bottom = s -> top -> prev;
        new_node -> next = s -> top ;
        new_node -> prev = bottom;
        bottom -> next =  new_node;
        s -> top -> prev = new_node;
    }
    s -> size++;
}

void    list_clear(t_stack *s)
{
    t_list  *curr;
    t_list  *next;
    int     i;

    if (!s || s -> top == 0)
        return ;
    curr = s -> top;
    i = 0;
    while (i < s -> size)
    {
        next = curr -> next;
        free(curr);
        curr = next;
        i++;
    }
    s -> top = NULL;
    s -> size = 0;
}
=======
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_manip.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:19:12 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/20 14:22:17 by zbijigun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*new_node(int val)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->value = val;
	node->index = -1;
	node->next = node;
	node->prev = node;
	return (node);
}

void	list_add_bottom(t_stack *s, t_list *new_node)
{
	t_list	*bottom;

	if (!s || !new_node)
		return ;
	if (s->size == 0)
		s->top = new_node;
	else
	{
		bottom = s->top->prev;
		new_node->next = s->top;
		new_node->prev = bottom;
		bottom->next = new_node;
		s->top->prev = new_node;
	}
	s->size++;
}

void	list_clear(t_stack *s)
{
	t_list	*curr;
	t_list	*next;
	int		i;

	if (!s || s->top == 0)
		return ;
	curr = s->top;
	i = 0;
	while (i < s->size)
	{
		next = curr->next;
		free(curr);
		curr = next;
		i++;
	}
	s->top = NULL;
	s->size = 0;
}
>>>>>>> ibra
