/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 11:19:34 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/01 17:43:01 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (*lst == NULL)
	{
		*lst = new;
	}
	else
		ft_lstlast(*lst)->next = new;
}

//int	main(void)
//{
//	t_list	*n;
//	t_list	*sn;
//	t_list	*lastn;

//	n = ft_lstnew("fourtytwo");
//	sn = ft_lstnew("hallo");
//	lastn = ft_lstnew("last one!!");
//	ft_lstadd_front(&n, sn);

//	ft_lstadd_back(&sn, lastn);
//}
