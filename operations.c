/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:45:05 by drezan            #+#    #+#             */
/*   Updated: 2026/05/18 11:17:09 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_dlist **stack_a)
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
}
// void	pa(t_dlist **stack_a, t_dlist **stack_b)
// {
// 	t_dlist	*tmp;

// 	if (ft_dlstsize(stack_b) > 0)
// 	{
// 		tmp = *stack_b;
// 		*stack_b = (*stack_b)->next;
// 		ft_lstadd_front(stack_a, tmp);
// 	} 
// }
// void	sa(t_dlist **stack_a)
// {
// 	t_dlist	*first;
// 	t_dlist	*second;
// 	t_dlist	*third;

// 	if (ft_dlstsize(*stack_a) >= 2)
// 	{
// 		first = (*stack_a);
// 		second = (*stack_a)->next;
// 		third = (*stack_a)->next->next;
// 		first->next = third;
// 		first->prev = second;
// 		second->next = first;
// 		second->prev = NULL;
// 	}
// 	*stack_a = second;
// }

