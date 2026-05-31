/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_1.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: icorrale <icorrale@student.42heilbronn.    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/14 10:45:05 by drezan            #+#    #+#             */
/*   Updated: 2026/05/31 08:12:38 by icorrale         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	s(t_dlist **stack, char c,
			struct s_opcount *operations)
{
	t_dlist	*tmp;

	if (ft_dlstsize(*stack) >= 2)
	{
		tmp = (*stack)->next->next;
		(*stack)->prev = (*stack)->next;
		(*stack)->next = tmp;
		(*stack)->prev->prev = NULL;
		(*stack)->prev->next = (*stack);
		*stack = (*stack)->prev;
	}
	if (operations && (*operations).bench == 0)
		ft_printf("s%c\n", c);
	if (operations && c == 'a')
		(*operations).sa++;
	else if (operations && c == 'b')
		(*operations).sb++;
}

void	ss(t_dlist **stack_a, t_dlist **stack_b,
			struct s_opcount *operations)
{
	s(stack_a, 'a', NULL);
	s(stack_b, 'b', NULL);
	if (operations && (*operations).bench == 0)
		ft_printf("ss%c\n");
	if (operations)
		(*operations).sb++;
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
		if (operations)
			(*operations).pa++;
	}
	if (c == 'b' && ft_dlstsize(*stack_a) > 0)
	{
		tmp = *stack_a;
		*stack_a = (*stack_a)->next;
		ft_dlstadd_front(stack_b, tmp);
		if (operations)
			(*operations).pb++;
	}
	if (operations && (*operations).bench == 0)
		ft_printf("p%c\n", c);
}
