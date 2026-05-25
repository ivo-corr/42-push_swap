/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 11:49:25 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/02 16:31:31 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*node;
	t_list	*newlist;
	t_list	*newnode;
	void	*content;

	if (!lst || !f || !del)
		return (NULL);
	node = lst;
	newlist = NULL;
	while (node)
	{
		if (!(node->content))
			return (NULL);
		content = f(node->content);
		newnode = ft_lstnew(content);
		if (!newnode)
		{
			del(content);
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		ft_lstadd_back(&newlist, newnode);
		node = node->next;
	}
	return (newlist);
}

// t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
// {
// 	t_list	*node;
// 	t_list	*newlist;
// 	t_list	*newnode;

// 	if (!f || !del)
// 		return (NULL);
// 	node = lst;
// 	newlist = NULL;
// 	while (node)
// 	{
// 		if (!(node->content))
// 			return (NULL);
// 		newnode = ft_lstnew(f(node->content));
// 		if (!newnode)
// 		{
// 			ft_lstclear(&newlist, del);
// 			return (NULL);
// 		}
// 		ft_lstadd_back(&newlist, newnode);
// 		node = node->next;
// 	}
// 	return (newlist);
// }

// void * addOne(void * p) 
// {void * r = malloc(sizeof(int)); *(int*)r = *(int*)p + 1; return (r);}

// int	main(void)
// {

// 	t_list * l = 0;
// 	ft_lstadd_back(&l, ft_lstnew("hello"));
// 	t_list * m = ft_lstmap(l, (void *)ft_strlen, free);

// }
