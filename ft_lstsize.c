/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 10:45:11 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/27 20:08:23 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		i;
	t_list	*node;

	if (lst == NULL)
		return (0);
	node = lst;
	i = 0;
	while (node)
	{
		node = node->next;
		i++;
	}
	return (i);
}

// int	main(void)
// {
// 	// t_list	*fnode;
// 	// t_list	*snode;

// 	// fnode = ft_lstnew("base node");
// 	// snode = ft_lstnew("second node");
// 	// ft_lstadd_front(&fnode, snode);
// 	// ft_lstsize(snode);
// 	t_list *l =  NULL;
// 	ft_lstadd_front(&l, 0);
// 	// ft_lstsize(l) == 0;
// 	ft_lstadd_front(&l, ft_lstnew((void*)1));
// 	// ft_lstsize(l) == 1;
// 	ft_lstadd_back(&l, ft_lstnew((void*)2));
// 	// ft_lstsize(l) == 2;
// }
