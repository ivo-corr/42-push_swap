/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_operations_2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 17:01:09 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/28 14:56:17 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_dlstclear(t_dlist **lst, void (*del)(void *))
{
	t_dlist	*node;
	t_dlist	*tmp;

	if (*lst != NULL)
	{
		node = *lst;
		while (node)
		{
			tmp = node;
			node = node->next;
			del(tmp->content);
			free(tmp);
		}
		*lst = NULL;
	}
	free(lst);
}

t_dlist	*ft_dlstindex(t_dlist **stack, int i)
{
	t_dlist	*node;

	node = *stack;
	while (i > 0)
	{
		node = node->next;
		i--;
	}
	return (node);
}

void	ft_dlstadd_front(t_dlist **lst, t_dlist *new)
{
	if (*lst == NULL)
	{
		*lst = new;
		(*lst)->next = NULL;
	}
	else
	{
		new->prev = NULL;
		new->next = *lst;
		(*lst)->prev = new;
		*lst = new;
	}
}

void	ft_dlstassign_index(t_dlist **stack, int *arr, int size)
{
	t_dlist	*tmp;
	int		i;

	tmp = *stack;
	while (tmp)
	{
		i = 0;
		while (i < size)
		{
			if (*(int *)(tmp)->content == arr[i])
				(tmp)->index = i;
			i++;
		}
		tmp = (tmp)->next;
	}
}

static int	search_loops(t_dlist *node, int maxmax, int size, int relative)
{
	int	moves;

	moves = relative;
	while (moves > 0)
	{
		if (node->index == maxmax)
			return (moves - relative);
		node = node->prev;
		moves--;
	}
	while (moves < size)
	{
		if (node->index == maxmax)
			return (moves - relative);
		node = node->next;
		moves++;
	}
	return (-1);
}

int	find_max_index(t_dlist **stack, int root, int size, int relative)
{
	int			maxmax;
	static int	calls = -1;
	t_dlist		*node;
	int			result;

	calls++;
	maxmax = (root * root) - 1 - calls;
	node = *stack;
	node->prev = ft_dlstlast(node);
	ft_dlstlast(node)->next = node;
	result = search_loops(node, maxmax, size, relative);
	(*stack)->prev->next = NULL;
	(*stack)->prev = NULL;
	return (result);
}
