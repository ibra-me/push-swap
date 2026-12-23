<<<<<<< HEAD
#include "push_swap.h"

static void *detach_node(t_stack *s)
{
    t_list  *node;

    if (s -> size == 0)
        return (NULL);
    node = s -> top;
    if (s -> size == 1)
        s -> top = NULL;
    else
    {
        node -> next -> prev = node -> prev;
        node -> prev -> next = node -> next;
        s -> top = node -> next;    
    }
    s -> size--;
    node -> next = node;
    node -> prev = node;
    return (node);
}

static void attach_node(t_stack *s, t_list *node)
{
    if (!node)
        return ;
    if (s -> size == 0)
        node = s -> top;
    else
    {
        node -> next -> prev = s -> top -> prev;
        node -> next = s -> top;    
        s -> top -> prev -> next = node;
        s -> top -> prev = node;
        s -> top = node;  
    }
    s -> size++;
}

void    op_pa(t_pusw *pu, int print)
{
    t_list  *node;

    node = detach_node(&pu -> b);
    if (!node)
        return;
    attach_node(&pu -> a, node);
    if (print)
        write(1, "pa\n", 3);
}

void    op_pb(t_pusw *pu, int print)
{
    t_list  *node;
    
    node = detach_node(&pu -> a);
    if (!node)
        return ;
    attach_node(&pu -> b, node);
    if (print)
        write(1, "pb\n", 3);
=======
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zbijigun <zbijigun@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:19:02 by ilachgar          #+#    #+#             */
/*   Updated: 2026/12/20 14:21:58 by zbijigun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	*detach_node(t_stack *s)
{
	t_list	*node;

	if (s->size == 0)
		return (NULL);
	node = s->top;
	if (s->size == 1)
		s->top = NULL;
	else
	{
		node->next->prev = node->prev;
		node->prev->next = node->next;
		s->top = node->next;
	}
	s->size--;
	node->next = node;
	node->prev = node;
	return (node);
}

static void	attach_node(t_stack *s, t_list *node)
{
	if (!node)
		return ;
	if (s->size == 0)
		s->top = node;
	else
	{
		node->next->prev = s->top->prev;
		node->next = s->top;
		s->top->prev->next = node;
		s->top->prev = node;
		s->top = node;
	}
	s->size++;
}

void	op_pa(t_pusw *pu, int print)
{
	t_list	*node;

	node = detach_node(&pu->b);
	if (!node)
		return ;
	attach_node(&pu->a, node);
	if (print)
	{
		(pu->bench.pa)++;
		write(1, "pa\n", 3);
	}
}

void	op_pb(t_pusw *pu, int print)
{
	t_list	*node;

	node = detach_node(&pu->a);
	if (!node)
		return ;
	attach_node(&pu->b, node);
	if (print)
	{
		(pu->bench.pb)++;
		write(1, "pb\n", 3);
	}
>>>>>>> ibra
}
