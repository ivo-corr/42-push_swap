/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_operations_1.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 15:33:14 by icorrale          #+#    #+#             */
/*   Updated: 2026/06/01 15:02:36 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_dlist	*ft_dlstnew(void *content)
{
	t_dlist	*node;
	int		*c;

	node = ft_calloc(1, sizeof(t_dlist));
	if (!node)
		return (NULL);
	c = malloc(sizeof(int));
	*c = *(int *)content;
	node->content = c;
	node->prev = NULL;
	node->next = NULL;
	return (node);
}

void	ft_dlstadd_back(t_dlist **lst, t_dlist *new)
{
	if (*lst == NULL)
		*lst = new;
	else
	{
		new->prev = ft_dlstlast(*lst);
		ft_dlstlast(*lst)->next = new;
	}
}

t_dlist	*ft_dlstlast(t_dlist *lst)
{
	t_dlist	*node;

	node = lst;
	if (lst != 0)
	{
		while (node->next)
			node = node->next;
	}
	return (node);
}

int	ft_dlstsize(t_dlist *lst)
{
	int	size;

	size = 0;
	while (lst)
	{
		lst = lst->next;
		size++;
	}
	return (size);
}

void	ft_printdlist(t_dlist **lst)
{
	t_dlist	*i;

	i = *lst;
	while (i)
	{
		ft_printf("%i (index %i)", *(int *)i->content, i->index);
		if (i->next && i->next->prev == i)
			ft_printf(" <-> ");
		i = i->next;
	}
	ft_printf("\n");
}
