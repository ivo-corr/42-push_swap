/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:45:05 by drezan            #+#    #+#             */
/*   Updated: 2026/05/22 18:28:24 by icorrale         ###   ########.fr       */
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

void	p(t_dlist **stack_a, t_dlist **stack_b, char c,
			struct s_opcount *operations)
{
	t_dlist	*tmp;

	if (c == 'a' && ft_dlstsize(*stack_b) > 0)
	{
		tmp = *stack_b;
		*stack_b = (*stack_b)->next;
		ft_dlstadd_front(stack_a, tmp);
		(*operations).pa++;
	}
	if (c == 'b' && ft_dlstsize(*stack_a) > 0)
	{
		tmp = *stack_a;
		*stack_a = (*stack_a)->next;
		ft_dlstadd_front(stack_b, tmp);
		(*operations).pb++;
	}
	ft_printf("p%c\n", c);
}
