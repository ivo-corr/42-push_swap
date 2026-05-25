/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 10:18:38 by icorrale          #+#    #+#             */
/*   Updated: 2026/04/29 13:28:18 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (*lst == NULL)
		*lst = new;
	else
	{
		if (new != NULL)
		{
			new->next = *lst;
			*lst = new;
		}
	}
}

// int	main(void)
// {
// 	// t_list	*first_node;
// 	// t_list	*second_node;

// 	// first_node = ft_lstnew("base");
// 	// second_node = ft_lstnew("second");
// 	// ft_lstadd_front(&first_node, second_node);
// 	t_list *l =  NULL;
// 	ft_lstadd_front(&l, ft_lstnew((void*)1));
// }
