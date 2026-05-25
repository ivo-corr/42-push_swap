/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 11:04:30 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/02 15:10:08 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*node;

	node = lst;
	if (lst != 0)
	{
		while (node->next)
			node = node->next;
	}
	return (node);
}

// int	main(void)
// {
// 	// t_list	*n;
// 	// t_list	*sn;

// 	// n = ft_lstnew("fourtytwo");
// 	// sn = ft_lstnew("hallo");
// 	// ft_lstadd_front(&n, sn);
// 	// ft_lstlast(sn);
// //////////////////////////////////
// 	t_list * l = ft_lstnew((void*)1);
// 	t_list * n = ft_lstnew((void*)2);
// 	ft_lstadd_back(&l, n);
// 	t_list * nn = ft_lstnew((void*)3);
// 	ft_lstadd_back(&l, nn);
// 	// ft_lstlast(n) == 0;
// }
