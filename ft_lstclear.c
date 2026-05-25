/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 12:33:03 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/02 16:26:40 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*node;
	t_list	*tmp;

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

// void	ft_lstclear(t_list **lst, void (*del)(void *))
// {
// 	t_list	*node;
// 	t_list	*tmp;

// 	if (*lst != NULL)
// 	{
// 		node = *lst;
// 		while (node->next)
// 		{
// 			tmp = node;
// 			node = node->next;
// 			del(tmp->content);
// 			free(tmp);
// 		}
// 		del(node->content);
// 		free(node);
// 		*lst = NULL;
// 	}
// }

// int	main(void)
// {
// 	// t_list *node;
// 	// t_list *another_node;
// 	// t_list *and_third_node;

// 	// node = ft_lstnew("hello");
// 	// another_node = ft_lstnew("new node");
// 	// and_third_node = ft_lstnew("yes");

// 	// ft_lstadd_back(&node, another_node);
// 	// ft_lstadd_back(&node, and_third_node);
// 	// ft_lstclear(&another_node, ft_del_func);
// 	t_list * l =  ft_lstnew(malloc(1));
// 	for (int i = 0; i < 3; ++i)
// 		ft_lstadd_back(&l, ft_lstnew(malloc(1)));
// 	ft_lstclear(&l, free);
// }
