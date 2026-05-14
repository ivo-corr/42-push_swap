/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 15:53:50 by icorrale          #+#    #+#             */
/*   Updated: 2026/05/14 17:08:27 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(void)
{
	t_dlist	**head;
	t_dlist	*node1;
	t_dlist	*node2;
	t_dlist	*node3;

	node1 = ft_dlstnew((void *)0);
	node2 = ft_dlstnew((void *)1);
	node3 = ft_dlstnew((void *)2);

	head = &node1;
	ft_dlstadd_back(head, node2);
	ft_dlstadd_back(head, node3);

	ft_printdlist(head);
	ft_printf("%i\n", ft_dlstsize(*head));
}
