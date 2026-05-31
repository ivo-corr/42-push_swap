/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:45:05 by drezan            #+#    #+#             */
/*   Updated: 2026/05/31 08:18:30 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	r_stack(t_dlist **lst, char c, struct s_opcount *operations)
{
	t_dlist	*first;
	t_dlist	*last;

	if (ft_dlstsize(*lst) < 2)
		return ;
	first = (*lst);
	last = ft_dlstlast(*lst);
	(*lst) = first->next;
	(*lst)->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	if (operations && c == 'a')
	{
		if (operations && (*operations).bench == 0)
			write(1, "ra\n", 3);
		(*operations).ra++;
	}
	else if (operations && c == 'b')
	{
		if (operations && (*operations).bench == 0)
			write(1, "rb\n", 3);
		(*operations).rb++;
	}
	return ;
}

void	rr_stack(t_dlist **lst, char c, struct s_opcount *operations)
{
	t_dlist	*first;
	t_dlist	*last;

	if (ft_dlstsize(*lst) < 2)
		return ;
	first = (*lst);
	last = ft_dlstlast(*lst);
	last->next = first;
	first->prev = last;
	last->prev->next = NULL;
	(*lst) = last;
	(*lst)->prev = NULL;
	if (operations && c == 'a')
	{
		if (operations && (*operations).bench == 0)
			write(1, "rra\n", 4);
		(*operations).rra++;
	}
	else if (operations && c == 'b')
	{
		if (operations && (*operations).bench == 0)
			write(1, "rrb\n", 4);
		(*operations).rrb++;
	}
	return ;
}

void	r_both(t_dlist **stack_a, t_dlist **stack_b,
		struct s_opcount *operations)
{
	r_stack(stack_a, '/', NULL);
	r_stack(stack_b, '/', NULL);
	if (operations && (*operations).bench == 0)
		write(1, "rr\n", 3);
	if (operations)
		(*operations).rr++;
}

void	rr_both(t_dlist **stack_a, t_dlist **stack_b,
		struct s_opcount *operations)
{
	rr_stack(stack_a, '/', NULL);
	rr_stack(stack_b, '/', NULL);
	if (operations && (*operations).bench == 0)
		write(1, "rrr\n", 4);
	if (operations)
		(*operations).rrr++;
}

void	set_total(struct s_opcount *operations)
{
	operations->total = operations->sa + operations->sb + operations->ss
		+ operations->pa + operations->pb + operations->ra + operations->rb
		+ operations->rr + operations->rra + operations->rrb + operations->rrr;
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