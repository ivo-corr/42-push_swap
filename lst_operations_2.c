/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_operations_2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 17:01:09 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/28 12:27:02 by icorrale         ###   ########.fr       */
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

// int	find_max_index(t_dlist **stack, int root, int size, int relative)
// {
// 	static int	maxmax;
// 	int			moves;
// 	int			max;
// 	t_dlist		*node;

// 	maxmax = (root * root) - 1;
// 	node = *stack;
// 	(node)->prev = ft_dlstlast(node);
// 	ft_dlstlast(node)->next = node;
// 	moves = relative;
// 	max = (node)->index;
// 	while (moves > 0)
// 	{
// 		if ((node)->index == max)
// 		{
// 			maxmax--;
// 			(*stack)->prev->next = NULL;
// 			(*stack)->prev = NULL;
// 			return (moves - relative);
// 		}
// 		node = node->prev;
// 		moves--;
// 	}
// 	while (moves < size)
// 	{
// 		if ((node)->index == max)
// 		{
// 			maxmax--;
// 			(*stack)->prev->next = NULL;
// 			(*stack)->prev = NULL;
// 			return (moves - relative);
// 		}
// 		node = node->next;
// 		moves++;
// 	}
// 	return (-1);
// }


int	check_backwards(t_dlist **stack, int relative, int maxmax)
{
	int			moves;
	t_dlist		*node;

	moves = relative;
	while (moves > 0)
	{
		if ((node)->index == maxmax)
		{
			(*stack)->prev->next = NULL;
			(*stack)->prev = NULL;
			return (moves - relative);
		}
		node = node->prev;
		moves--;
	}
	return (relative - 1);
}

int	find_max_index(t_dlist **stack, int root, int size, int relative)
{
	int			maxmax;
	static int	calls = -1;
	int			moves;
	t_dlist		*node;

	calls++;
	maxmax = (root * root) - 1 - calls;
	node = *stack;
	(node)->prev = ft_dlstlast(node);
	ft_dlstlast(node)->next = node;
	if (relative < 0)
		moves = check_backwards(stack, relative, maxmax);
	moves = relative;
	while (moves < size)
	{
		if ((node)->index == maxmax)
		{
			(*stack)->prev->next = NULL;
			(*stack)->prev = NULL;
			return (moves - relative);
		}
		node = node->next;
		moves++;
	}
	return (moves);
}
