/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 13:49:11 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/02 14:47:17 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	t_list	*node;

	node = lst;
	while (node)
	{
		f(node->content);
		node = node->next;
	}
}

// void addOne(void * p) {++*(int*)p;}

// int	main(void)
// {
// 	// t_list *node;
// 	// t_list *another_node;
// 	// t_list *and_third_node;
// 	// char	str[] = "hello";
// 	// node = ft_lstnew(str);
// 	// another_node = ft_lstnew(str);
// 	// and_third_node = ft_lstnew(str);

// 	// ft_lstadd_back(&node, another_node);
// 	// ft_lstadd_back(&node, and_third_node);
// 	// ft_lstiter(node, my_func);
// 	int tab[] = {0, 1, 2, 3};
// 	t_list * l =  ft_lstnew(tab);
// 	for (int i = 1; i < 4; ++i)
// 		ft_lstadd_back(&l, ft_lstnew(tab + i));
// 	ft_lstiter(l, addOne);

// }
