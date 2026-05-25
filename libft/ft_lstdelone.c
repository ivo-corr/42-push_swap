/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 12:18:48 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/25 11:14:09 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	free(lst);
}

// void	ft_del_func(void *n)
// {
// 	free(n);
// }

// int	main(void)
// {
// 	t_list *node;
// 	char	*str;

// 	str = ft_strdup("hello");
// 	node = ft_lstnew(str);
// 	ft_lstdelone(node, ft_del_func);
// }
