/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_operations_2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 17:01:09 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/15 17:17:31 by drezan           ###   ########.fr       */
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
}