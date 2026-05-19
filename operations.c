/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:45:05 by drezan            #+#    #+#             */
/*   Updated: 2026/05/19 14:23:27 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	s(t_dlist **stack_a, char c)
{
	t_dlist	*tmp;

	if (ft_dlstsize(*stack_a) >= 2)
	{
		tmp = (*stack_a)->next->next;
		(*stack_a)->prev = (*stack_a)->next;
		(*stack_a)->next = tmp;
		(*stack_a)->prev->prev = NULL;
		(*stack_a)->prev->next = (*stack_a);
	}
	*stack_a = (*stack_a)->prev;
	ft_printf("s%c\n", c);
}

void	p(t_dlist **stack_a, t_dlist **stack_b, char c)
{
	t_dlist	*tmp;

	if (c == 'a' && ft_dlstsize(*stack_b) > 0)
	{
		tmp = *stack_b;
		*stack_b = (*stack_b)->next;
		ft_dlstadd_front(stack_a, tmp);
	}
	if (c == 'b' && ft_dlstsize(*stack_a) > 0)
	{
		tmp = *stack_a;
		*stack_a = (*stack_a)->next;
		ft_dlstadd_front(stack_b, tmp);
	}
	ft_printf("p%c\n", c);
}

// int main(void)
// {
// 	t_dlist	**list1;
// 	t_dlist	**list2;

// 	list1 = malloc(sizeof(t_dlist *));
// 	*list1 = NULL;
// 	for (int i = 1; i <= 10; i++)
//     {
//         int value = i * 10;
//         t_dlist *new_node = ft_dlstnew(&value);
//         ft_dlstadd_back(list1, new_node);
//     }
// 	list2 = malloc(sizeof(t_dlist *));
// 	*list2 = NULL;
// 	for (int i = 10; i >= 0; i--)
//     {
//         int value = i * 10;
//         t_dlist *new_node = ft_dlstnew(&value);
// 		ft_dlstadd_back(list2, new_node);
//     }
// 	ft_printdlist(list1);
// 	ft_printdlist(list2);
// 	p(list1, list2, 'b');
// 	ft_printdlist(list1);
// 	ft_printdlist(list2);
// 	p(list1, list2, 'a');
// 	ft_printdlist(list1);
// 	ft_printdlist(list2);
//     return (0);
// }