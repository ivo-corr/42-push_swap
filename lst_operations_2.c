/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_operations_2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/15 17:01:09 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/16 17:48:54 by icorrale         ###   ########.fr       */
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
			free(tmp->content);
			free(tmp);
		}
		*lst = NULL;
	}
}