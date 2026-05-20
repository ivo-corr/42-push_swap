/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drezan <drezan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:45:05 by drezan            #+#    #+#             */
/*   Updated: 2026/05/20 13:23:30 by drezan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	r_stack(t_dlist **lst, char c)
{
	t_dlist	*first;
	t_dlist	*last;

	first = (*lst);
	last = ft_dlstlast(*lst);
	(*lst) = first->next;
	(*lst)->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	if (c == 'a')
		write(1, "ra\n", 3);
	else if (c == 'b')
		write(1, "rb\n", 3);
	else
		return ;
}

void	rr_stack(t_dlist **lst, char c)
{
	t_dlist	*first;
	t_dlist	*last;

	first = (*lst);
	last = ft_dlstlast(*lst);
	last->next = first;
	first->prev = last;
	last->prev->next = NULL;
	(*lst) = last;
	(*lst)->prev = NULL;
	if (c == 'a')
		write(1, "rra\n", 4);
	else if (c == 'b')
		write(1, "rrb\n", 4);
	else
		return ;
}

void	r_both(t_dlist **stack_a, t_dlist **stack_b)
{
	r_stack(stack_a, '/');
	r_stack(stack_b, '/');
	write(1, "rr\n", 3);
}

void	rr_both(t_dlist **stack_a, t_dlist **stack_b)
{
	rr_stack(stack_a, '/');
	rr_stack(stack_b, '/');
	write(1, "rrr\n", 4);
}

// int main(void)
// {
// 	t_dlist	**list1;
// 	t_dlist	**list2;

// 	// list1 = malloc(sizeof(t_dlist *));
// 	// *list1 = NULL;
// 	// int v = 50;
//     // t_dlist *nn = ft_dlstnew(&v);

// 	// for (int i = 1; i <= 2; i++)
//     // {
//     //     int value = i * 10;
//     //     t_dlist *new_node = ft_dlstnew(&value);
//     //     ft_dlstadd_back(list1, new_node);
//     // }
//     // ft_dlstadd_front(list1, nn);

// 	list2 = malloc(sizeof(t_dlist *));
// 	*list2 = NULL;
// 	for (int i = 100; i >= 0; i--)
//     {
//         int value = i * 10;
//         t_dlist *new_node = ft_dlstnew(&value);
// 		ft_dlstadd_back(list2, new_node);
//     }
// 	ft_printdlist(list2);
// 	bubble_sort(list2, 1);
//     return (0);
// }